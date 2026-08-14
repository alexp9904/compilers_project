#ifndef __SYMBOL_HPP__
#define __SYMBOL_HPP__

#include <iostream>
#include <cstdlib>
#include <string>
#include <vector>
#include <map>

[[noreturn]] inline void sem_error(const std::string &msg) {
    std::cerr << msg << std::endl;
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
    vector<Param> params;
    defined = false;
};

class Scope {
    public:
        Scope() {}
        Scope(sType type) : isFunction(true), ReturnType(type) {}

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

        sType getReturnType() const { return ReturnType; }

        bool isFunc() const { return isFunction; }

    private:
        std::map<std::string, SymTabEntry> locals;
        bool isFunction = false;
        sType ReturnType;
};

class SymbolTable {
    public:
        void insert(const std::string &var, SymTabEntry entry) {
            scopes.back().insert(var, entry);
        }

        SymTabEntry *lookup(const std::string &var) {
            for(auto s = scopes.rbegin(); s != scopes.rend(); ++s) {
                SymTabEntry *e = s->lookup(var);
                if(e != nullptr) return e;
            }
            return nullptr;
        }

        SymTabEntry *lookup_label(const std::string &var) {
            //check in the same scope - labels only in the same scope
            return scopes.back().lookup(var);
        }

        void enter_scope() { scopes.push_back(Scope()); }

        void enter_scope_func(sType type) { scopes.push_back(Scope(type)); }

        void exit_scope() { scopes.pop_back(); }

        bool curr_is_func() { return scopes.back().isFunc(); }

        sType curr_ret_type() { return scopes.back().getReturnType(); }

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

#endif
