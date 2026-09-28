#ifndef __SYMBOL_HPP__
#define __SYMBOL_HPP__

#include <llvm/IR/Value.h>

#include <iostream>
#include <cstdlib>
#include <string>
#include <vector>
#include <map>

[[noreturn]] inline void sem_error(const std::string &msg) { 
    std::cerr << "\033[91m" << msg << "\033[0m" << std::endl;
    std::exit(1);
}

struct sType {
    enum {INT, CHAR, BOOL, REAL, ARRAY, UARRAY, POINTER} kind;
    sType *ref = nullptr;
    int size = 0;
};

struct Param {
    sType type;
    bool by_ref;
};

struct SymTabEntry {
    enum {VAR, FUNC, PROC, LABEL} EntryType;
    sType type;
    std::vector<Param> params;
    bool defined = false;
    bool by_ref = false;
    llvm::Value* address = nullptr;
    int level = 0;
    llvm::StructType *frame_type = nullptr;
    unsigned offset = 0;
};

struct FrameVar {
    std::string name;
    sType type;
    bool by_ref;
};

class Scope {
    public:
        Scope(int level) : nesting_level(level) {}
        Scope(int level, sType type) : nesting_level(level), isFunction(true), ReturnType(type) {}

        void insert(const std::string &var, SymTabEntry entry) {
            if(locals.find(var) != locals.end())
                sem_error("Duplicate declaration of '" + var + "'");
            locals[var] = entry;
        }

        SymTabEntry *lookup(const std::string &var) {
            auto it = locals.find(var);
            if(it == locals.end()) return nullptr;
            return &(it->second);
        }

        void checkDefined() {
            for(auto &it : locals) {
                SymTabEntry *e = &it.second;
                if(e->defined == true ) continue;

                if(e->EntryType == SymTabEntry::LABEL && e->defined == false) {
                    sem_error("Label '" + it.first + "' is not defined");
                }

                if((e->EntryType == SymTabEntry::FUNC || e->EntryType == SymTabEntry::PROC) && e->defined == false)  {
                    sem_error("Forward routine '" + it.first + "' is not defined");
                }
            }
        }

        std::map<std::string, SymTabEntry> &getLocals() { return locals; }

        sType getReturnType() const { return ReturnType; }

        bool isFunc() const { return isFunction; }

        int getLevel() const { return nesting_level; }

        llvm::Value* getFrame() const { return frame; }

        void setFrame(llvm::Value *f) { frame = f; }

    private:
        int nesting_level;
        std::map<std::string, SymTabEntry> locals;
        bool isFunction = false;
        sType ReturnType;
        llvm::Value *frame = nullptr;
};

class SymbolTable {
    public:
        void insert(const std::string &var, SymTabEntry entry) {
            entry.level = scopes.back().getLevel();
            scopes.back().insert(var, entry);
        }

        SymTabEntry *lookup(const std::string &var) {
            for(auto s = scopes.rbegin(); s != scopes.rend(); ++s) {
                SymTabEntry *e = s->lookup(var);
                if(e != nullptr) return e;
            }
            return nullptr;
        }

        SymTabEntry *lookup_current(const std::string &var) {
            //check in the same scope - labels and forward function definitions in the same scope
            return scopes.back().lookup(var);
        }

        void enter_scope() {
            int level = scopes.empty() ? 0 : scopes.back().getLevel() + 1;
            scopes.push_back(Scope(level));
        }

        void enter_scope_func(sType type) {
            int level = scopes.empty() ? 0 : scopes.back().getLevel() + 1;
            scopes.push_back(Scope(level, type));
        }

        void exit_scope() { scopes.pop_back(); }

        void checkScope() { scopes.back().checkDefined(); }

        bool curr_is_func() { return scopes.back().isFunc(); }

        sType curr_ret_type() { return scopes.back().getReturnType(); }

        Scope &getFront() { return scopes.front(); }

        int curr_level() { return scopes.back().getLevel(); }

        llvm::Value* curr_frame() const { return scopes.back().getFrame(); }

        void set_curr_frame(llvm::Value *f) { scopes.back().setFrame(f); }

    private:
        std::vector<Scope> scopes;
};

extern SymbolTable st;

inline bool isArithmetic(sType type) { 
    return (type.kind == sType::INT || type.kind == sType::REAL);
}

inline bool isBool(sType type) {
    return type.kind == sType::BOOL;
}

inline bool isArray(sType type) {
    return (type.kind == sType::ARRAY || type.kind == sType::UARRAY);
}

inline bool isEqual(sType type1, sType type2) {
    if(type1.kind != type2.kind) { return false; }


    switch (type1.kind) {
        case sType::POINTER: {
            if(type1.ref == nullptr || type2.ref == nullptr) { return true; }
            return isEqual(*type1.ref, *type2.ref);
        }
        case sType::UARRAY: {
            return isEqual(*type1.ref, *type2.ref);
        }
        case sType::ARRAY: {
            return ((type1.size == type2.size) && isEqual(*type1.ref, *type2.ref));
        }
        default:
            return true;
    }
}

inline bool isAssignable(sType expr1, sType expr2) {
    switch(expr1.kind) {
        case sType::INT: case sType::CHAR: case sType::BOOL: case sType::ARRAY: {
            return isEqual(expr1, expr2);
        }
        case sType::REAL: {
            return isArithmetic(expr2);
        }
        case sType::POINTER: {
            if(expr2.kind != sType::POINTER) { return false; }

            //allow if r-val is nil
            if(expr2.ref == nullptr) { return true; }

            if(isEqual(expr1, expr2)) { return true; }

            if(expr1.ref != nullptr
                && expr1.ref->kind == sType::UARRAY
                && expr2.ref->kind == sType::ARRAY
                && isEqual(*expr1.ref->ref, *expr2.ref->ref)) { return true; }

            return false;
        }

        default:
            return false;
    }
}

inline sType makeInt() {
    return sType{sType::INT, nullptr, 0};
}

inline sType makeChar() {
    return sType{sType::CHAR, nullptr, 0};
}

inline sType makeBool() {
    return sType{sType::BOOL, nullptr, 0};
}

inline sType makeReal() {
    return sType{sType::REAL, nullptr, 0};
}

inline sType makePointer(sType &to_type) {
    return sType{sType::POINTER, &to_type, 0};
}

inline void builtin(const std::string &name, bool is_func, const std::vector<Param> &params, sType ret_type) {
    SymTabEntry entry;

    if(is_func) {
        entry.EntryType = SymTabEntry::FUNC;
    }
    else {
        entry.EntryType = SymTabEntry::PROC;
    }

    entry.params = params;
    entry.defined = true;
    entry.type = ret_type;

    st.insert(name, entry);
}

inline void compileBuiltins() {

    static sType int_t  = makeInt();
    static sType bool_t = makeBool();
    static sType char_t = makeChar();
    static sType real_t = makeReal();

    static sType str_t;
    str_t.kind = sType::UARRAY;
    str_t.ref = &char_t;

    //I/O
    builtin("writeInteger", false, { {int_t, false} }, int_t);
    builtin("writeBoolean", false, { {bool_t, false} }, int_t);
    builtin("writeChar", false, { {char_t, false} }, int_t);
    builtin("writeReal", false, { {real_t, false} }, int_t);
    builtin("writeString", false, { {str_t, true} }, int_t);

    builtin("readInteger", true, {}, int_t);
    builtin("readBoolean", true, {}, bool_t);
    builtin("readChar", true, {}, char_t);
    builtin("readReal", true, {}, real_t);
    builtin("readString", false, { {int_t, false}, {str_t, true} }, int_t);

    //Math functions
    builtin("abs", true, { {int_t, false} }, int_t);
    builtin("fabs", true, { {real_t, false} }, real_t);
    builtin("sqrt", true, { {real_t, false} }, real_t);
    builtin("sin", true, { {real_t, false} }, real_t);
    builtin("cos", true, { {real_t, false} }, real_t);
    builtin("tan", true, { {real_t, false} }, real_t);
    builtin("arctan", true, { {real_t, false} }, real_t);
    builtin("exp", true, { {real_t, false} }, real_t);
    builtin("ln", true, { {real_t, false} }, real_t);
    builtin("pi", true, {}, real_t);

    //conversion functions
    builtin("trunc", true, { {real_t, false} }, int_t);
    builtin("round", true, { {real_t, false} }, int_t);
    builtin("ord", true, { {char_t, false} }, int_t);
    builtin("chr", true, { {int_t, false} }, char_t);
}

#endif
