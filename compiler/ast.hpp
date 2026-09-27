#ifndef __AST_HPP__
#define __AST_HPP__

#include <llvm/Pass.h>
#include <llvm/Passes/PassBuilder.h>
#include <llvm/Passes/OptimizationLevel.h>
#include <llvm/Analysis/CGSCCPassManager.h>
#include <llvm/IR/IRBuilder.h>
#include <llvm/IR/LegacyPassManager.h>
#include <llvm/IR/Module.h>
#include <llvm/IR/Value.h>
#include <llvm/IR/Verifier.h>
#include "llvm-c/TargetMachine.h"

#include <iostream>
#include <utility>
#include <vector>
#include <string>
#include <memory>

#include "symbol.hpp"

using namespace llvm;

enum class OpType {
    PLUS,       //both
    MINUS,      //both
    NOT,        //unop only
    MULT,
    DIV,
    DIV_SYM,
    MOD,
    OR,
    AND,
    EQ,
    NEQ,
    LE,
    LE_EQ,
    GR,
    GR_EQ
};

enum class D_type {
    INT,
    REAL,
    BOOL,
    CHAR
};

class AST {

 public:
    virtual ~AST() = default;
    virtual void printAST(std::ostream &out) const = 0;
    virtual void sem_analyze() {}
    virtual Value* LLVM_IR_generate() const { return nullptr; }

    void compile_to_LLVM_IR(bool optimize) {
        // Initialize.
        TheModule = std::make_unique<Module>("PCL program", TheContext);
        // Set the Target triple.
        //TheModule->setTargetTriple(LLVMGetDefaultTargetTriple());

        // Initialize types.
        i1 = IntegerType::get(TheContext, 1);       //boolean
        i8  = IntegerType::get(TheContext, 8);      //char
        i32 = IntegerType::get(TheContext, 32);     //integer
        i64 = IntegerType::get(TheContext, 64);
        llvm_real = Type::getDoubleTy(TheContext);  //real
        llvm_void = Type::getVoidTy(TheContext);    //void
        llvm_pointer = PointerType::get(TheContext, 0); //pointer

        st.enter_scope();
        compileBuiltins();

        FunctionType *malloc_type = FunctionType::get(llvm_pointer, {i64}, false);
        Malloc = Function::Create(malloc_type, Function::ExternalLinkage, "malloc", TheModule.get());

        FunctionType *free_type = FunctionType::get(llvm_void, {llvm_pointer}, false);
        FreeMem = Function::Create(free_type, Function::ExternalLinkage, "free", TheModule.get());

        // Initialize library functions.
        for(auto &[fname ,entry] : st.getFront().getLocals()) {
            //first scope contains built-in functions
            Type *ret;
            if(entry.EntryType == SymTabEntry::PROC) { ret = llvm_void; }
            else { ret = to_LLVM(entry.type); }

            std::vector<Type*> args;
            for(const auto &p : entry.params) {
                if(p.by_ref) { args.push_back(llvm_pointer); }
                else { args.push_back(to_LLVM(p.type)); }
            }

            FunctionType *ftype = FunctionType::get(ret, args, false);
            Function *func = Function::Create(ftype, Function::ExternalLinkage, "_" + fname, TheModule.get());

            entry.address = func;
        }

        // Define and start the main function.
        Function *prog = llvm::cast<Function>(LLVM_IR_generate());

        FunctionType *main_type = FunctionType::get(i32, {}, false);
        Function *main = Function::Create(main_type, Function::ExternalLinkage, "main", TheModule.get());
        BasicBlock *BB = BasicBlock::Create(TheContext, "entry", main);
        Builder.SetInsertPoint(BB);
        Builder.CreateCall(prog, {ConstantPointerNull::get(llvm_pointer)});

        // Emit the program code
        //LLVM_IR_generate();
        Builder.CreateRet(c32(0));

        // Verify the IR.
        bool bad = verifyModule(*TheModule, &errs());
        if (bad) {
            std::cerr << "The IR is bad!" << std::endl;
            TheModule->print(errs(), nullptr);
            std::exit(1);
        }

        if(optimize) {
            LoopAnalysisManager LAM;
            FunctionAnalysisManager FAM;
            CGSCCAnalysisManager CGAM;
            ModuleAnalysisManager MAM;

            PassBuilder PB;
            PB.registerModuleAnalyses(MAM);
            PB.registerCGSCCAnalyses(CGAM);
            PB.registerFunctionAnalyses(FAM);
            PB.registerLoopAnalyses(LAM);
            PB.crossRegisterProxies(LAM, FAM, CGAM, MAM);

            ModulePassManager MPM = PB.buildPerModuleDefaultPipeline(OptimizationLevel::O2);
            MPM.run(*TheModule, MAM);
        }

        st.exit_scope();
    }

    static void printIR(llvm::raw_ostream &out) { TheModule->print(out, nullptr); }

 protected:
    static LLVMContext TheContext;
    static IRBuilder<> Builder;
    static std::unique_ptr<Module> TheModule;

    static Function *Malloc;
    static Function *FreeMem;

    static Type *i1;
    static Type *i8;
    static Type *i32;
    static Type *i64;
    static Type *llvm_real;
    static Type *llvm_void;
    static PointerType *llvm_pointer;

    static llvm::Type *to_LLVM(const sType &type) {
        switch(type.kind) {
            case sType::INT:      return i32;
            case sType::CHAR:     return i8;
            case sType::BOOL:     return i1;
            case sType::REAL:     return llvm_real;
            case sType::ARRAY:    return ArrayType::get(to_LLVM(*type.ref), type.size);
            case sType::UARRAY:   return ArrayType::get(to_LLVM(*type.ref), 0);
            case sType::POINTER:  return llvm_pointer;
        }
        //UNREACHABLE
        return nullptr;
    }

    static ConstantInt *c1(bool b) { return ConstantInt::get(TheContext, APInt(1, b ? 1 : 0, false)); }

    static ConstantInt *c8(char c) { return ConstantInt::get(TheContext, APInt(8, c, true)); }

    static ConstantInt *c32(int n) { return ConstantInt::get(TheContext, APInt(32, n, true)); }

    static ConstantInt *c64(long n) { return ConstantInt::get(TheContext, APInt(64, n, true)); }

    static Constant *c_real(double d) { return ConstantFP::get(TheContext, APFloat(d)); }

    static Constant *c_nil() { return ConstantPointerNull::get(llvm_pointer); }

    static Value *to_real(Value *v) {
        if(v->getType() == llvm_real) { return v; }

        return Builder.CreateSIToFP(v, llvm_real, "conv");
    }

    static Value* createFrame(std::vector<FrameVar> &vars, StructType* &frame_type) {
        std::vector<llvm::Type*> fields;
        fields.push_back(llvm_pointer);
        for(const auto &v : vars) { fields.push_back(v.by_ref ? llvm_pointer : to_LLVM(v.type)); }

        frame_type = StructType::get(TheContext, fields);
        Value *frame = Builder.CreateAlloca(frame_type, nullptr, "frame");
        st.set_curr_frame(frame);

        for(size_t i=0; i<vars.size(); ++i) {
            SymTabEntry entry;
            entry.EntryType = SymTabEntry::VAR;
            entry.type = vars[i].type;
            entry.defined = true;
            entry.by_ref = vars[i].by_ref;
            entry.frame_type = frame_type;
            entry.offset = i + 1; //first pos is ptr to parent
            entry.address = Builder.CreateGEP(frame_type, frame, {c32(0), c32(i+1)}, vars[i].name);

            st.insert(vars[i].name, entry);
        }

        return frame;
    }

    static Value* frameAtLevel(int target) {
        Value *frame = st.curr_frame();
        for (int level = st.curr_level(); level > target; --level)
            frame = Builder.CreateLoad(llvm_pointer, frame, "parent");
        return frame;
    }

    static Value* addrOf(SymTabEntry *e, const std::string &name) {
        if(e->frame_type == nullptr) return e->address;

        Value* f = frameAtLevel(e->level);
        Value* addr = Builder.CreateGEP(e->frame_type, f, {c32(0), c32(e->offset)}, name);

        if(e->by_ref) { addr = Builder.CreateLoad(llvm_pointer, addr, name); }
        return addr;
    }
};

inline std::ostream &operator<<(std::ostream &out, const AST &ast) {
  ast.printAST(out);
  return out;
}

class Expr: public AST {

 public:
    sType getType() const { return type; }

    virtual bool isLval() { return false; }

    void check_type(sType expected_type, const std::string &msg) {
        sem_analyze();
        if(!(isEqual(type, expected_type))) { sem_error(msg); }
    }

    virtual Value* getAddr() const { return nullptr; }

 protected:
    sType type;
};

class Id : public Expr {

 public:
    Id(std::string v) : var(v) {}

    void printAST(std::ostream &out) const override {
        out << "Id" << "(" << var << ")";
    }

    bool isLval() override { return true; }

    void sem_analyze() override {
        SymTabEntry *entry = st.lookup(var);

        if(entry == nullptr) { sem_error("Undeclared variable '" + var + "'"); }
        if(entry->EntryType != SymTabEntry::VAR) { sem_error("'" + var + "' is not a variable"); }

        type = entry->type;
    }

    Value* LLVM_IR_generate() const override {
        return Builder.CreateLoad(to_LLVM(type), getAddr(), var);
    }

    Value* getAddr() const override { return addrOf(st.lookup(var), var); }

 private:
    std::string var;
};

class Id_list : public AST {

 public:
    Id_list(std::string v) { id_list.push_back(v); }

    void append(std::string v) { id_list.push_back(v); }

    const std::vector<std::string> &getIds() { return id_list; }

    void printAST(std::ostream &out) const override {
        bool first = true;

        out << "Id_list(";
        for(const auto &v : id_list) {
            if(!first) { out << ","; }
            first = false;
            out << v;
        }
        out << ")";
    }

 private:
    std::vector<std::string> id_list;
};

class Result: public Expr {

 public:
    Result() {}

    void printAST(std::ostream &out) const override {
        out << "Result";
    }

    bool isLval() override { return true; }

    void sem_analyze() override {
        if(!st.curr_is_func()) { sem_error("'result' can only be used inside a function"); }

        type = st.curr_ret_type();
    }

    Value* LLVM_IR_generate() const override {
        return Builder.CreateLoad(to_LLVM(type), getAddr(), "restmp");
    }

    Value* getAddr() const override { return addrOf(st.lookup("result"), "result"); }

 private:
};

class ConstInt: public Expr {

 public:
    ConstInt(int n) : num(n) {}

    void printAST(std::ostream &out) const override {
        out << "ConstInt" << "(" << num << ")";
    }

    void sem_analyze() override { type.kind = sType::INT; }

    Value* LLVM_IR_generate() const override { return c32(num); }

 private:
    const int num;
};

class ConstChar: public Expr {

 public:
    ConstChar(char c) : const_char(c) {}

    void printAST(std::ostream &out) const override {
        out << "ConstChar" << "(" << const_char << ")";
    }

    void sem_analyze() override { type.kind = sType::CHAR; }

    Value* LLVM_IR_generate() const override { return c8(const_char); }

 private:
    const char const_char;
};

class ConstString: public Expr {

 public:
    ConstString(std::string v) : var(v) {}

    void printAST(std::ostream &out) const override {
        out << "ConstString" << "(" << var << ")";
    }

    bool isLval() override { return true; }

    void sem_analyze() override {
        ptr_type = makeChar();

        type.kind = sType::ARRAY;
        type.ref  = &ptr_type;
        type.size = var.length()+1;
    }

    Value* LLVM_IR_generate() const override { return Builder.CreateGlobalStringPtr(var, "str"); }

    Value* getAddr() const override { return LLVM_IR_generate(); } //writeString will call an expr-getAddr ?

 private:
    std::string var;
    sType ptr_type;
};


class ConstReal: public Expr {

 public:
    ConstReal(double r) : real(r) {}

    void printAST(std::ostream &out) const override {
        out << "ConstReal" << "(" << real << ")";
    }

    void sem_analyze() override { type.kind = sType::REAL; }

    Value* LLVM_IR_generate() const override { return c_real(real); }

 private:
    const double real;
};

class ConstBool: public Expr {

 public:
    ConstBool(bool b) : literal(b) {}

    void printAST(std::ostream &out) const override {
        out << "ConstBool" << "(" << literal << ")";
    }

    void sem_analyze() override { type.kind = sType::BOOL; }

    Value* LLVM_IR_generate() const override { return c1(literal); }

 private:
    const bool literal;
};

class Array_elem: public Expr {

 public:
    Array_elem(std::unique_ptr<Expr> e1, std::unique_ptr<Expr> e2)  : expr1(std::move(e1)), expr2(std::move(e2)) {}

    void printAST(std::ostream &out) const override {
        out << "ArrayElem" << "(" << *expr1 << "," << *expr2 << ")";
    }

    bool isLval() override { return true; }

    void sem_analyze() override {
        expr1->sem_analyze();
        sType expr1_type = expr1->getType();

        expr2->check_type(makeInt(), "Array index must be of type integer");
        if(!isArray(expr1_type)) { sem_error("Type mismatch, must be Array"); }

        type = *expr1_type.ref;
    }

    Value* getAddr() const override {
        Type *array_type = to_LLVM(expr1->getType());
        Value *addr = expr1->getAddr();
        Value *offset = expr2->LLVM_IR_generate();

        return Builder.CreateGEP(array_type, addr, {c32(0), offset}, "arrtmp");
    }

    Value* LLVM_IR_generate() const override {
        return Builder.CreateLoad(to_LLVM(type), getAddr(), "elemtmp");
    }

 private:
    std::unique_ptr<Expr> expr1;
    std::unique_ptr<Expr> expr2;
};

class Deref: public Expr {

 public:
    Deref(std::unique_ptr<Expr> e) : expr(std::move(e)) {}

    void printAST(std::ostream &out) const override {
        out << "Deref" << "(" << *expr << ")";
    }

    bool isLval() override { return true; }

    void sem_analyze() override {
        expr->sem_analyze();
        sType expr_type = expr->getType();

        if(expr_type.kind != sType::POINTER) { sem_error("Dereference operand must be pointer"); }
        if(expr_type.ref == nullptr) { sem_error("Cannot dereference NIL pointer"); }
        type = *expr_type.ref;
    }

    Value* getAddr() const override {
        return expr->LLVM_IR_generate();
    }

    Value* LLVM_IR_generate() const override {
        return Builder.CreateLoad(to_LLVM(type), getAddr(), "dereftmp");
    }

 private:
    std::unique_ptr<Expr> expr;
};

class Nil: public Expr {

 public:
    Nil() {}

    void printAST(std::ostream &out) const override {
        out << "Nil" << "(" << ")";
    }

    void sem_analyze() override {
        type.kind = sType::POINTER;
        //ref is already initialized as nullptr
    }

    Value* LLVM_IR_generate() const override { return ConstantPointerNull::get(llvm_pointer); }
};

class Ref: public Expr {

 public:
    Ref(std::unique_ptr<Expr> e) : expr(std::move(e)) {}

    void printAST(std::ostream &out) const override {
        out << "Ref" << "(" << *expr << ")";
    }

    void sem_analyze() override {
        //check l-val and make type.kind pointer and type.ref to expr.kind
        if(!expr->isLval()) { sem_error("Reference must be of an l-value"); }

        expr->sem_analyze();
        ptr_type = expr->getType();
        type = makePointer(ptr_type);
    }

    Value* LLVM_IR_generate() const override {
        return expr->getAddr();
    }

 private:
    std::unique_ptr<Expr> expr;
    sType ptr_type;
};

class UnOp: public Expr {

 public:
    UnOp(OpType o, std::unique_ptr<Expr> e) : op(o), expr(std::move(e)) {}

    void printAST(std::ostream &out) const override {
        out << "UnOp" << "(" << static_cast<int>(op) << "," << *expr << ")";
    }

    void sem_analyze() override {
        expr->sem_analyze();
        sType expr_type = expr->getType();

        switch(op) {
            case OpType::PLUS: case OpType::MINUS: {
                if(!(isArithmetic(expr_type))) { sem_error("Type mismatch in unary op, should be arithmetic"); }

                type = expr_type;
                break;
            }
            case OpType::NOT: {
                if(!(isBool(expr_type))) { sem_error("Type mismatch in unary op, should be boolean"); }

                type = expr_type;
                break;
            }
            default:
                sem_error("Invalid operator for Unary operation");
        }
    }

    Value* LLVM_IR_generate() const override {
        Value *v = expr->LLVM_IR_generate();
        sType expr_type = expr->getType();

        switch(op) {
            case OpType::PLUS: { return v; }
            case OpType::MINUS: {
                if(expr_type.kind == sType::REAL) { return Builder.CreateFNeg(v, "negtmp"); }

                else { return Builder.CreateNeg(v, "negtmp"); }
            }
            case OpType::NOT: { return Builder.CreateNot(v, "nottmp"); }
            //UNREACHABLE
            default: break;
        }
        return nullptr;
    }

 private:
    OpType op;
    std::unique_ptr<Expr> expr;
};

class BinOp: public Expr {

 public:
    BinOp(std::unique_ptr<Expr> e1, OpType o, std::unique_ptr<Expr> e2) : expr1(std::move(e1)), op(o), expr2(std::move(e2)) {}

    void printAST(std::ostream &out) const override {
        out << "BinOp" << "(" << *expr1 << "," << static_cast<int>(op) << "," << *expr2 << ")";
    }

    void sem_analyze() override {
        expr1->sem_analyze();
        expr2->sem_analyze();

        sType expr1_type = expr1->getType();
        sType expr2_type = expr2->getType();

        switch(op) {
            case OpType::PLUS: case OpType::MINUS: case OpType::MULT: {
                if(expr1_type.kind == sType::INT && expr2_type.kind == sType::INT) {
                    type = expr1_type;
                    break;
                }

                else if(expr1_type.kind == sType::REAL && expr2_type.kind == sType::REAL) {
                    type = expr1_type;
                    break;
                }

                else if(expr1_type.kind == sType::INT && expr2_type.kind == sType::REAL) {
                    type = expr2_type;
                    break;
                }

                else if(expr1_type.kind == sType::REAL && expr2_type.kind == sType::INT) {
                    type = expr1_type;
                    break;
                }

                sem_error("Type mismatch in binary op, should be arithmetic");
            }
            case OpType::DIV_SYM: {
                if(isArithmetic(expr1_type) && isArithmetic(expr2_type)) {
                    type = makeReal();
                    break;
                }

                sem_error("Type mismatch in binary op, should be arithmetic");
            }
            case OpType::DIV: case OpType::MOD: {
                if(expr1_type.kind == sType::INT && expr2_type.kind == sType::INT) {
                    type = expr1_type;
                    break;
                }

                sem_error("Type mismatch in binary op, should be integer");
            }
            case OpType::EQ: case OpType::NEQ: {
                if(isArithmetic(expr1_type) && isArithmetic(expr2_type)) {
                    type = makeBool();
                    break;
                }

                else if((!isArray(expr1_type)) && isEqual(expr1_type, expr2_type)) {
                    type = makeBool();
                    break;
                }

                sem_error("Type mismatch in binary op, should be of the same type and not arrays");
            }
            case OpType::LE: case OpType::LE_EQ: case OpType::GR: case OpType::GR_EQ: {
                if(isArithmetic(expr1_type) && isArithmetic(expr2_type)) {
                    type = makeBool();
                    break;
                }

                sem_error("Type mismatch in binary op, should be arithmetic");
            }
            case OpType::OR: case OpType::AND: {
                if(isBool(expr1_type) && isBool(expr2_type)) {
                    type = makeBool();
                    break;
                }

                sem_error("Invalid variable type, should be boolean");
            }
            default:
                sem_error("Invalid binary operation");
        }
    }

    Value* LLVM_IR_generate() const override {
        if(op == OpType::AND || op == OpType::OR) {
            Function *TheFunction = Builder.GetInsertBlock()->getParent();

            Value *l = expr1->LLVM_IR_generate();

            BasicBlock *LeftBB = Builder.GetInsertBlock();
            BasicBlock *RightBB = BasicBlock::Create(TheContext, "right", TheFunction);
            BasicBlock *MergeBB = BasicBlock::Create(TheContext, "merge", TheFunction);

            if (op == OpType::AND) { Builder.CreateCondBr(l, RightBB, MergeBB); } //(AND) if false skip to MergeBB
            else { Builder.CreateCondBr(l, MergeBB, RightBB); }                   //(OR) if true skip to MergeBB

            Builder.SetInsertPoint(RightBB);
            Value *r = expr2->LLVM_IR_generate();
            BasicBlock *RightEndBB = Builder.GetInsertBlock();
            Builder.CreateBr(MergeBB);

            Builder.SetInsertPoint(MergeBB);
            PHINode *phi = Builder.CreatePHI(i1, 2, "tmp");
            phi->addIncoming(c1(op == OpType::OR), LeftBB);
            phi->addIncoming(r, RightEndBB);
            return phi;
        }

        Value* l = expr1->LLVM_IR_generate();
        Value* r = expr2->LLVM_IR_generate();

        sType expr1_type = expr1->getType();
        sType expr2_type = expr2->getType();
        bool both_int = (expr1_type.kind == sType::INT && expr2_type.kind == sType::INT);

        switch(op) {
            case OpType::PLUS: {
                if(both_int) { return Builder.CreateAdd(l, r, "addtmp"); }

                else { return Builder.CreateFAdd(to_real(l), to_real(r), "faddtmp"); }
            }
            case OpType::MINUS: {
                if(both_int) { return Builder.CreateSub(l, r, "subtmp"); }

                else { return Builder.CreateFSub(to_real(l), to_real(r), "fsubtmp"); }
            }
            case OpType::MULT: {
                if(both_int) { return Builder.CreateMul(l, r, "multmp"); }

                else { return Builder.CreateFMul(to_real(l), to_real(r), "fmultmp"); }
            }
            case OpType::DIV_SYM: { return Builder.CreateFDiv(to_real(l), to_real(r), "divtmp"); }
            case OpType::DIV:     { return Builder.CreateSDiv(l, r, "divtmp"); }
            case OpType::MOD:     { return Builder.CreateSRem(l, r, "modtemp"); }
            case OpType::EQ: {
                //handle all data types - cannot use to_real on chars, ptrs ...
                if(expr1_type.kind == sType::REAL || expr2_type.kind == sType::REAL) { return Builder.CreateFCmpOEQ(to_real(l), to_real(r), "eqtemp"); }

                else { return Builder.CreateICmpEQ(l, r, "eqtmp"); }
            }
            case OpType::NEQ: {
                //handle all data types - cannot use to_real on chars, ptrs ...
                if(expr1_type.kind == sType::REAL || expr2_type.kind == sType::REAL) { return Builder.CreateFCmpONE(to_real(l), to_real(r), "neqtemp"); }

                else { return Builder.CreateICmpNE(l, r, "neqtmp"); }
            }
            case OpType::LE: {
                if(both_int) { return Builder.CreateICmpSLT(l, r, "lttmp"); }

                else { return Builder.CreateFCmpOLT(to_real(l), to_real(r), "lttmp"); }
            }
            case OpType::LE_EQ: {
                if(both_int) { return Builder.CreateICmpSLE(l, r, "letmp"); }

                else { return Builder.CreateFCmpOLE(to_real(l), to_real(r), "letmp"); }
            }
            case OpType::GR: {
                if(both_int) { return Builder.CreateICmpSGT(l, r, "gttmp"); }

                else { return Builder.CreateFCmpOGT(to_real(l), to_real(r), "gttmp"); }
            }
            case OpType::GR_EQ: {
                if(both_int) { return Builder.CreateICmpSGE(l, r, "getmp"); }

                else { return Builder.CreateFCmpOGE(to_real(l), to_real(r), "getmp"); }
            }
            //UNREACHABLE
            default: break;
        }
        return nullptr;
    }

 private:
    std::unique_ptr<Expr> expr1;
    OpType op;
    std::unique_ptr<Expr> expr2;
};

class Expr_list: public AST {

 public:
    Expr_list(std::unique_ptr<Expr> e) { expr_list.push_back(std::move(e)); }

    void append(std::unique_ptr<Expr> e) { expr_list.push_back(std::move(e)); }

    const std::vector<std::unique_ptr<Expr>> &getExprList() { return expr_list; }

    void printAST(std::ostream &out) const override {
        bool first = true;

        out << "Expr_list(";
        for(const auto &e : expr_list) {
            if(!first) { out << ","; }
            first = false;
            out << *e;
        }
        out << ")";
    }

    void sem_analyze() override {
        for(const auto &e : expr_list) { e->sem_analyze(); }
    }

    Value* LLVM_IR_generate() const override {
        for(const auto &e : expr_list) { e->LLVM_IR_generate(); }
        return nullptr;
    }

 private:
    std::vector<std::unique_ptr<Expr>> expr_list;
};

class Stmt: public AST {

 public:

 private:
};

class Assign: public Stmt {

 public:
    Assign(std::unique_ptr<Expr> e1, std::unique_ptr<Expr> e2) : expr1(std::move(e1)), expr2(std::move(e2)) {}

    void printAST(std::ostream &out) const override {
        out << "Assign" << "(" << *expr1 << "," << *expr2 << ")";
    }

    void sem_analyze() override {
        //check l-val
        if(!(expr1->isLval())) { sem_error("Assignment operand should be an L-value"); }

        expr1->sem_analyze();
        expr2->sem_analyze();
        sType expr1_type = expr1->getType();
        sType expr2_type = expr2->getType();

        if(!isAssignable(expr1_type, expr2_type)) { sem_error("Invalid assignment"); }
    }

    Value* LLVM_IR_generate() const override {
        Value* addr = expr1->getAddr();
        Value* val = expr2->LLVM_IR_generate();

        if(expr1->getType().kind == sType::REAL) { val = to_real(val); /* handle x : real <- int */ }

        return Builder.CreateStore(val, addr);
    }

 private:
    std::unique_ptr<Expr> expr1;
    std::unique_ptr<Expr> expr2;
};

class If: public Stmt {

 public:
    If(std::unique_ptr<Expr> e, std::unique_ptr<Stmt> s1, std::unique_ptr<Stmt> s2 = {}) : expr(std::move(e)), stmt1(std::move(s1)), stmt2(std::move(s2)) {}

    void printAST(std::ostream &out) const override {
        out << "If" << "(" << *expr << "," << *stmt1;
        if(stmt2) out << "," << *stmt2;
        out << ")";
    }

    void sem_analyze() override {
        expr->check_type(makeBool(), "'if' condition must be of type boolean");

        stmt1->sem_analyze();
        if(stmt2) { stmt2->sem_analyze(); }
    }

    Value* LLVM_IR_generate() const override {
        Value *cond = expr->LLVM_IR_generate();

        Function *TheFunction = Builder.GetInsertBlock()->getParent();
        BasicBlock *ThenBB  = BasicBlock::Create(TheContext, "then", TheFunction);
        BasicBlock *ElseBB  = BasicBlock::Create(TheContext, "else", TheFunction);
        BasicBlock *EndIfBB = BasicBlock::Create(TheContext, "endif", TheFunction);

        Builder.CreateCondBr(cond, ThenBB, ElseBB);
        Builder.SetInsertPoint(ThenBB);
        stmt1->LLVM_IR_generate();
        Builder.CreateBr(EndIfBB);
        Builder.SetInsertPoint(ElseBB);
        if (stmt2 != nullptr) stmt2->LLVM_IR_generate();
        Builder.CreateBr(EndIfBB);
        Builder.SetInsertPoint(EndIfBB);
        return nullptr;
    }

 private:
    std::unique_ptr<Expr> expr;
    std::unique_ptr<Stmt> stmt1;
    std::unique_ptr<Stmt> stmt2;
};

class While: public Stmt {

 public:
     While(std::unique_ptr<Expr> e, std::unique_ptr<Stmt> s) : expr(std::move(e)), stmt(std::move(s)) {}

    void printAST(std::ostream &out) const override {
        out << "While" << "(" << *expr << "," << *stmt << ")";
    }

    void sem_analyze() override {
        expr->check_type(makeBool(), "'while' condition must be of type boolean");
        stmt->sem_analyze();
    }

    Value* LLVM_IR_generate() const override {
        Function *TheFunction = Builder.GetInsertBlock()->getParent();
        BasicBlock *CondBB  = BasicBlock::Create(TheContext, "cond", TheFunction);
        BasicBlock *WhileBB = BasicBlock::Create(TheContext, "while", TheFunction);
        BasicBlock *EndWhileBB = BasicBlock::Create(TheContext, "endwhile", TheFunction);

        Builder.CreateBr(CondBB);
        Builder.SetInsertPoint(CondBB);
        Value *cond = expr->LLVM_IR_generate();
        Builder.CreateCondBr(cond, WhileBB, EndWhileBB);
        Builder.SetInsertPoint(WhileBB);
        stmt->LLVM_IR_generate();
        Builder.CreateBr(CondBB);
        Builder.SetInsertPoint(EndWhileBB);
        return nullptr;
    }

 private:
    std::unique_ptr<Expr> expr;
    std::unique_ptr<Stmt> stmt;
};

class Label_stmt: public Stmt {

 public:
    Label_stmt(std::string c , std::unique_ptr<Stmt> s) : var(c), stmt(std::move(s)) {}

    void printAST(std::ostream &out) const override {
        out << "Label_stmt" << "(" << var << "," << *stmt << ")";
    }

    void sem_analyze() override {
        SymTabEntry *entry = st.lookup_current(var);

        if(entry == nullptr) { sem_error("Undeclared label '" + var + "'"); }
        if(entry->EntryType != SymTabEntry::LABEL) { sem_error("Variable '" + var + "' is not a label"); }
        if(entry->defined) { sem_error("Label '" + var + "' has already been defined"); }

        entry->defined = true;
        stmt->sem_analyze();
    }

    Value* LLVM_IR_generate() const override {
        BasicBlock *BB = llvm::cast<BasicBlock>(st.lookup_current(var)->address);

        //close prev block
        Builder.CreateBr(BB);
        Builder.SetInsertPoint(BB);

        stmt->LLVM_IR_generate();
        return nullptr;
    }

 private:
    std::string var;
    std::unique_ptr<Stmt> stmt;
};

class Goto: public Stmt {

 public:
    Goto(std::string v) : var(v) {}

    void printAST(std::ostream &out) const override {
        out << "Goto" << "(" << var << ")";
    }

    void sem_analyze() override {
        SymTabEntry *entry = st.lookup_current(var);

        if(entry == nullptr) {
            //check if its the wrong scope for better error msg
            SymTabEntry *outer = st.lookup(var);
            if(outer != nullptr && outer->EntryType == SymTabEntry::LABEL) { sem_error("Label '" + var + "' is declared in an outer scope"); }

            sem_error("Label '" + var + "' is not declared");
        }
        if(entry->EntryType != SymTabEntry::LABEL) { sem_error("Goto destination '" + var + "' is not a label"); }
    }

    Value* LLVM_IR_generate() const override {
        BasicBlock *BB = llvm::cast<BasicBlock>(st.lookup_current(var)->address);
        Builder.CreateBr(BB);

        Function *TheFunction = Builder.GetInsertBlock()->getParent();
        BasicBlock *AfterBB = BasicBlock::Create(TheContext, "aftergoto", TheFunction);
        Builder.SetInsertPoint(AfterBB);

        return nullptr;
    }

 private:
    std::string var;
};

class Return: public Stmt {

 public:
    Return() {}

    void printAST(std::ostream &out) const override {
        out << "Return";
    }

    Value* LLVM_IR_generate() const override {
        //check if current is func -> return Result type
        //check if current is proc -> return void type
        if(st.curr_is_func()) {
            SymTabEntry *entry = st.lookup("result");
            Value *v = Builder.CreateLoad(to_LLVM(entry->type), addrOf(entry, "result"), "restmp");
            Builder.CreateRet(v);
        }
        else { Builder.CreateRetVoid(); }
        //skip rest BB
        Function *TheFunction = Builder.GetInsertBlock()->getParent();
        BasicBlock *AfterBB = BasicBlock::Create(TheContext, "afterret", TheFunction);
        Builder.SetInsertPoint(AfterBB);

        return nullptr;
    }
};

class Mem: public Stmt {

 public:
    Mem(std::unique_ptr<Expr> e1, std::unique_ptr<Expr> e2 = {}) : expr1(std::move(e1)), expr2(std::move(e2)) {}

    void printAST(std::ostream &out) const override {
        out << "Mem" << "(" << *expr1;
        if(expr2) { out << "," << *expr2; }
        out << ")";
    }

    void sem_analyze() override {
        if(!expr1->isLval()) { sem_error("\'new\' operand must be an l-value"); }

        expr1->sem_analyze();
        sType expr1_type = expr1->getType();

        if(expr1_type.kind != sType::POINTER) { sem_error("'new' operand must be pointer"); }

        if(expr2) {
            expr2->sem_analyze();
            sType expr2_type = expr2->getType();
            if(expr2_type.kind != sType::INT) { sem_error("'new' operand size must be integer");  }
            if(expr1_type.ref->kind != sType::UARRAY) { sem_error("'new []' operand must be pointer to unsized array"); }
        }
        else {
            if(expr1_type.ref->kind == sType::UARRAY) { sem_error("'new' operand must be pointer to a complete type"); }
        }
    }

    Value* LLVM_IR_generate() const override {
        sType ptr_type = expr1->getType();
        Value *size;

        if(expr2) {
            llvm::Type *elem = to_LLVM(*ptr_type.ref->ref); // pointer->array->type
            uint64_t elem_size = TheModule->getDataLayout().getTypeAllocSize(elem).getFixedValue();
            Value *n = expr2->LLVM_IR_generate();
            n = Builder.CreateSExt(n, i64, "extend"); // i64 for malloc
            size = Builder.CreateMul(n, c64(elem_size), "sizetmp");
        }
        else {
            llvm::Type *elem = to_LLVM(*ptr_type.ref);
            size = c64(TheModule->getDataLayout().getTypeAllocSize(elem).getFixedValue());
        }

        Value *mem = Builder.CreateCall(Malloc, {size}, "newtmp");
        Builder.CreateStore(mem, expr1->getAddr());
        return nullptr;
    }

 private:
    std::unique_ptr<Expr> expr1;
    std::unique_ptr<Expr> expr2;
};

class Free: public Stmt {

 public:
    Free(std::unique_ptr<Expr> e, bool b) : expr(std::move(e)), is_array(b) {}

    void printAST(std::ostream &out) const override {
        out << "Free" << "(" << *expr <<  "," << is_array << ")"; 
    }

    void sem_analyze() override {
        if(!expr->isLval()) { sem_error("'dispose' operand must be an l-value"); }

        expr->sem_analyze();
        sType expr_type = expr->getType();

        if(expr_type.kind != sType::POINTER) { sem_error("'dispose' operand must be pointer"); }

        if(is_array) {
            if(expr_type.ref->kind != sType::UARRAY) { sem_error("'dispose []' operand must be pointer to unsized array"); }
        }
        else {
            if(expr_type.ref->kind == sType::UARRAY) { sem_error("'dispose' operand must be pointer to a complete type"); }
        }
    }

    Value* LLVM_IR_generate() const override {
        Value *ptr = expr->LLVM_IR_generate();

        Builder.CreateCall(FreeMem, {ptr});
        Builder.CreateStore(c_nil(), expr->getAddr());
        return nullptr;

    }

 private:
    std::unique_ptr<Expr> expr;
    bool is_array;
};

class Stmt_list: public AST {

 public:
    Stmt_list(std::unique_ptr<Stmt> s) { stmt_list.push_back(std::move(s)); }

    void append(std::unique_ptr<Stmt> s) { stmt_list.push_back(std::move(s)); }

    void printAST(std::ostream &out) const override {
        bool first = true;

        out << "Stmt_list(";
        for(const auto &s : stmt_list) {
            if(!first) { out << ","; }
            first = false;
            out << *s;
        }
        out << ")";
    }

    void sem_analyze() override {
        for(const auto &s : stmt_list) { s->sem_analyze(); }
    }

    Value* LLVM_IR_generate() const override {
        for(const auto &s : stmt_list) { s->LLVM_IR_generate(); }
        return nullptr;
    }

 private:
    std::vector<std::unique_ptr<Stmt>> stmt_list;
};

class Empty: public Stmt {

 public:
    Empty() {}

    void printAST(std::ostream &out) const override {
        out << "Empty";
    }

    void sem_analyze() override {}
};

class Block: public Stmt {

 public:
    Block(std::unique_ptr<Stmt_list> s_list = {}) : stmt_list(std::move(s_list)) {}

    void printAST(std::ostream &out) const override {
        out << "Block" << "(";
        if(stmt_list) { out << *stmt_list; }
        out << ")";
    }

    void sem_analyze() override {
        if(stmt_list) { stmt_list->sem_analyze(); }
    }

    Value* LLVM_IR_generate() const override {
        if(stmt_list) { stmt_list->LLVM_IR_generate(); }
        return nullptr;
    }

 private:
    std::unique_ptr<Stmt_list> stmt_list;
};

class TypeNode: public AST {

 public:
     virtual sType toSType() = 0;

 protected:
     sType var;
};

class DataType: public TypeNode {

 public:
    DataType(D_type dt) : type(dt) {}

    void printAST(std::ostream &out) const override {
        out << "DataType" << "(";
        int id = static_cast<int>(type);

        switch(id) {
            case 0: { out << "integer" << ")"; break; }
            case 1: { out << "real" << ")"; break; }
            case 2: { out << "boolean" << ")"; break; }
            case 3: { out << "character" << ")"; break; }
        }
    }

    sType toSType() override {

        switch(type) {
            case D_type::INT:  { var = makeInt();  break; }
            case D_type::REAL: { var = makeReal(); break; }
            case D_type::BOOL: { var = makeBool(); break; }
            case D_type::CHAR: { var = makeChar(); break; }
        }

        return var;
    }

 private:
    D_type type;
};

class Array: public TypeNode {

 public:
    Array(std::unique_ptr<TypeNode> t, int n = {}) : type(std::move(t)), num(n) {}

    void printAST(std::ostream &out) const override {
        out << "Array" << "(" << *type;
        if(num) { out << "," << num; }
        out << ")";
    }

    sType toSType() override {
        array_type = type->toSType();

        if(num) {
            var.kind = sType::ARRAY;
            var.ref  = &array_type;
            var.size = num;
        }
        else {
            var.kind = sType::UARRAY;
            var.ref  = &array_type;
            //size init at 0;
        }

        return var;
    }

 private:
    std::unique_ptr<TypeNode> type;
    sType array_type;
    int num;
};

class Pointer: public TypeNode {

 public:
    Pointer(std::unique_ptr<TypeNode> t) : type(std::move(t)) {}

    void printAST(std::ostream &out) const override {
        out << "Pointer" << "(" << *type << ")";
    }

    sType toSType() override {
        ptr_type = type->toSType();
        var = makePointer(ptr_type);
        return var;
    }

 private:
    std::unique_ptr<TypeNode> type;
    sType ptr_type;
};

class Formal: public AST {

 public:
     Formal(bool b, std::unique_ptr<Id_list> id_l, std::unique_ptr<TypeNode> t) : var_keyword(b), id_list(std::move(id_l)), type(std::move(t)) {}

    void printAST(std::ostream &out) const override {
        out << "Formal" << "(" << *id_list << "," << *type;
        if(var_keyword) { out << "," << var_keyword; }
        out << ")";
    }

    void collectParams(std::vector<Param> &params) {
        sType t = type->toSType();

        if(!var_keyword && (t.kind == sType::ARRAY || t.kind == sType::UARRAY)) { sem_error("Array parameters must be passed as reference"); }

        Param p;
        p.type = t;
        p.by_ref = var_keyword;

        for(size_t i=0; i<id_list->getIds().size(); ++i) {
            params.push_back(p);
        }
    }

    void sem_analyze() override {
        sType t = type->toSType();

        SymTabEntry entry;
        entry.EntryType = SymTabEntry::VAR;
        entry.type = t;
        entry.defined = true;

        for(const auto &id : id_list->getIds()) {
            st.insert(id, entry);
        }
    }

    void collectParamsLLVM(std::vector<FrameVar> &vars) {
        for(const auto &id : id_list->getIds()) {
            vars.push_back({id, type->toSType(), var_keyword});
        }
    }

 private:
    bool var_keyword;
    std::unique_ptr<Id_list> id_list;
    std::unique_ptr<TypeNode> type;
};

class Formal_list: public AST {

 public:
    Formal_list(std::unique_ptr<Formal> f) { formal_list.push_back(std::move(f)); }

    void append(std::unique_ptr<Formal> f) { formal_list.push_back(std::move(f)); }

    void printAST(std::ostream &out) const override {
        bool first = true;

        out << "Formal_list(";
        for(const auto &f : formal_list) {
            if(!first) { out << ","; }
            first = false;
            out << *f;
        }
        out << ")";
    }

    void collectAllParams(std::vector<Param> &params) {
        for(const auto &f : formal_list) {
            f->collectParams(params);
        }
    }

    void sem_analyze() override {
        for(const auto &f : formal_list) {
            f->sem_analyze();
        }
    }

    void collectAllParamsLLVM(std::vector<FrameVar> &vars) {
        for(const auto &f : formal_list) {
            f->collectParamsLLVM(vars);
        }
    }

 private:
    std::vector<std::unique_ptr<Formal>> formal_list;
};

class Header: public AST {

 public:
     virtual void declareRoutine(bool isDefined) = 0;

     virtual void openScope() = 0;

     virtual void declareParams() = 0;

     virtual Function* createRoutine() = 0;

     virtual void collectFrameVars(std::vector<FrameVar> &vars) = 0;

     virtual void storeParams(Function *routine) = 0;

     virtual void createReturn() = 0;

 private:
};

class Proc: public Header {

 public:
    Proc(std::string v, std::unique_ptr<Formal_list> f_list = {}) : var(v), formal_list(std::move(f_list)) {}

    void printAST(std::ostream &out) const override {
        out << "Proc" << "(" << var;
        if(formal_list) { out << "," << *formal_list; }
        out << ")";
    }

    void declareRoutine(bool isDefined) override {
        SymTabEntry *e = st.lookup_current(var);

        if(e == nullptr) {
            //normal procedure
            SymTabEntry entry;
            entry.EntryType = SymTabEntry::PROC;
            entry.defined = isDefined; //forward declaration does not define

            if(formal_list) { formal_list->collectAllParams(entry.params); }

            st.insert(var, entry);
        }
        else if(isDefined && e->EntryType == SymTabEntry::PROC && !e->defined) {
            //def of forward procedure
            std::vector<Param> match;
            if(formal_list) { formal_list->collectAllParams(match); }

            if(match.size() != e->params.size()) { sem_error("Number of arguments in '" + var + "' does not match its forward declaration"); }

            for(size_t i=0; i<match.size(); ++i) {
                if(!isEqual(match[i].type, e->params[i].type) || match[i].by_ref != e->params[i].by_ref) {
                    sem_error("Arguments of '" + var + "' do not match its forward declaration");
                }
            }
            e->defined = true;
        }
        else sem_error("Duplicate declaration of '" + var + "'");
    }

    void openScope() override {
        st.enter_scope();
    }

    void declareParams() override {
        if(formal_list) { formal_list->sem_analyze(); }
    }

    Function* createRoutine() override {
        SymTabEntry *entry = st.lookup_current(var);
        //prevent double declaration from Forward
        if(entry->address) { return llvm::cast<Function>(entry->address); }

        std::vector<llvm::Type*> args;
        args.push_back(llvm_pointer);
        for(const Param &p : entry->params) {
            if(p.by_ref) { args.push_back(llvm_pointer); }
            else { args.push_back(to_LLVM(p.type)); }
        }

        FunctionType *ftype = FunctionType::get(llvm_void, args, false);
        Function *proc = Function::Create(ftype, Function::InternalLinkage, "proc_" + var, TheModule.get());

        entry->address = proc;
        return proc;
    }

    void collectFrameVars(std::vector<FrameVar> &vars) override {
        if(formal_list) { formal_list->collectAllParamsLLVM(vars); }
    }

    void storeParams(Function *routine) override {
        std::vector<FrameVar> params;
        if(formal_list) { formal_list->collectAllParamsLLVM(params); }

        unsigned i = 1; //0 is access link
        for(const auto &p : params) {
            SymTabEntry *entry = st.lookup(p.name);
            Builder.CreateStore(routine->getArg(i++), entry->address);
        }
    }

    void createReturn() override { Builder.CreateRetVoid(); }

 private:
    std::string var;
    std::unique_ptr<Formal_list> formal_list;
};

class Func: public Header {

 public:
    Func(std::string v, std::unique_ptr<Formal_list> f_list, std::unique_ptr<TypeNode> t) : var(v), type(std::move(t)), formal_list(std::move(f_list)) {}

    Func(std::string v, std::unique_ptr<TypeNode> t) : var(v), type(std::move(t)), formal_list(nullptr) {}

    void printAST(std::ostream &out) const override {
        out << "Func" << "(" << var << "," << *type;
        if(formal_list) { out << "," << *formal_list; }
        out << ")";
    }

    void declareRoutine(bool isDefined) override {
        SymTabEntry *e = st.lookup_current(var);

        if(e == nullptr) {
            //normal function
            SymTabEntry entry;
            entry.EntryType = SymTabEntry::FUNC;
            entry.type = type->toSType();
            entry.defined = isDefined;

            if(formal_list) { formal_list->collectAllParams(entry.params); }

            st.insert(var, entry);
        }
        else if(isDefined && e->EntryType == SymTabEntry::FUNC && !e->defined) {
            //def of forward function
            sType ret = type->toSType();
            if(!isEqual(e->type, ret)) { sem_error("Return type of '" + var + "' does not match its forward declaration"); }

            std::vector<Param> match;
            if(formal_list) { formal_list->collectAllParams(match); }

            if(match.size() != e->params.size()) { sem_error("Number of arguments in '" + var + "' does not match its forward declaration"); }

            for(size_t i=0; i<match.size(); ++i) {
                if(!isEqual(match[i].type, e->params[i].type) || match[i].by_ref != e->params[i].by_ref) {
                    sem_error("Arguments of '" + var + "' do not match its forward declaration");
                }
            }
            e->defined = true;
        }
        else sem_error("Duplicate declaration of '" + var + "'");
    }

    void openScope() override {
        st.enter_scope_func(type->toSType());
    }

    void declareParams() override {
        if(formal_list) { formal_list->sem_analyze(); }
    }

    Function* createRoutine() override {
        SymTabEntry *entry = st.lookup_current(var);
        if(entry->address) { return llvm::cast<Function>(entry->address); }

        std::vector<llvm::Type*> args;
        args.push_back(llvm_pointer);
        for(const Param &p : entry->params) {
            if(p.by_ref) { args.push_back(llvm_pointer); }
            else { args.push_back(to_LLVM(p.type)); }
        }

        FunctionType *ftype = FunctionType::get(to_LLVM(entry->type), args, false);
        Function *func = Function::Create(ftype, Function::InternalLinkage, "func_" + var, TheModule.get());

        entry->address = func;
        return func;
    }

    void collectFrameVars(std::vector<FrameVar> &vars) override {
        if(formal_list) { formal_list->collectAllParamsLLVM(vars); }
        vars.push_back({"result", type->toSType(), false});
    }

    void storeParams(Function *routine) override {
        std::vector<FrameVar> params;
        if(formal_list) { formal_list->collectAllParamsLLVM(params); }

        unsigned i = 1; //0 is access link
        for(const auto &p : params) {
            SymTabEntry *entry = st.lookup(p.name);
            Builder.CreateStore(routine->getArg(i++), entry->address);
        }
    }

    void createReturn() override {
        SymTabEntry *entry = st.lookup("result");
        Value *v = Builder.CreateLoad(to_LLVM(type->toSType()), addrOf(entry, "result"), "restmp");
        Builder.CreateRet(v);
    }

 private:
    std::string var;
    std::unique_ptr<TypeNode> type;
    std::unique_ptr<Formal_list> formal_list;
};

class Local: public AST {

 public:
     virtual void collectVars(std::vector<FrameVar> &vars) {}

 private:
};

class Local_list: public AST {

 public:
    Local_list() = default;
    Local_list(std::unique_ptr<Local> l) { local_list.push_back(std::move(l)); }

    void append(std::unique_ptr<Local> l) { local_list.push_back(std::move(l)); }

    void printAST(std::ostream &out) const override {
        bool first = true;

        out << "Local_list(";
        for(const auto &l : local_list) {
            if(!first) { out << ","; }
            first = false;
            out << *l;
        }
        out << ")";
    }

    void sem_analyze() override {
        for(const auto &l : local_list) { l->sem_analyze(); }
    }

    Value* LLVM_IR_generate() const override {
        for(const auto &l : local_list) { l->LLVM_IR_generate(); }
        return nullptr;
    }

    void collectAllVars(std::vector<FrameVar> &vars) {
        for(const auto &l : local_list) { l->collectVars(vars); }
    }

 private:
    std::vector<std::unique_ptr<Local>> local_list;
};

class Forward: public Local {

 public:
    Forward(std::unique_ptr<Header> h) : header(std::move(h)) {}

    void printAST(std::ostream &out) const override {
        out << "Forward" << "(" << *header << ")";
    }

    void sem_analyze() override {
        header->declareRoutine(false);
    }

    Value* LLVM_IR_generate() const override {
        header->declareRoutine(false);
        header->createRoutine();
        return nullptr;
    }

 private:
    std::unique_ptr<Header> header;
};

class Body: public AST {

 public:
    Body(std::unique_ptr<Local_list> l_list, std::unique_ptr<Block> b) : local_list(std::move(l_list)), block(std::move(b)) {}

    void printAST(std::ostream &out) const override {
        out << "Body" << "(" << *local_list << "," << *block << ")";
    }

    void sem_analyze() override {
        if(local_list) { local_list->sem_analyze(); }
        if(block) { block->sem_analyze(); }
    }

    Value* LLVM_IR_generate() const override {
        if(local_list) { local_list->LLVM_IR_generate(); }
        if(block) { block->LLVM_IR_generate(); }
        return nullptr;
    }

    void collectAllVars(std::vector<FrameVar> &vars) {
        if(local_list) { local_list->collectAllVars(vars); }
    }

 private:
    std::unique_ptr<Local_list> local_list;
    std::unique_ptr<Block> block;
};

class FuncDef: public Local {

 public:
    FuncDef(std::unique_ptr<Header> h, std::unique_ptr<Body> b) : header(std::move(h)), body(std::move(b)) {}

    void printAST(std::ostream &out) const override {
        out << "FuncDef" << "(" << *header << "," << *body << ")";
    }

    void sem_analyze() override {
        header->declareRoutine(true);
        header->openScope();
        header->declareParams();
        body->sem_analyze();
        st.checkScope();
        st.exit_scope();
    }

    Value* LLVM_IR_generate() const override {
        header->declareRoutine(true);
        Function *routine = header->createRoutine(); //function for child (function or procedure)

        header->openScope();

        auto checkpoint = Builder.saveIP(); //hold a checkpoint
        BasicBlock *BB = BasicBlock::Create(TheContext, "entry", routine);
        Builder.SetInsertPoint(BB);

        std::vector<FrameVar> vars;
        header->collectFrameVars(vars);
        body->collectAllVars(vars);

        StructType *frame_type;
        Value* frame = createFrame(vars, frame_type);

        Value *link = Builder.CreateGEP(frame_type, frame, {c32(0), c32(0)}, "link");
        Builder.CreateStore(routine->getArg(0), link);

        header->storeParams(routine);
        body->LLVM_IR_generate();
        header->createReturn(); //Proc gives void Func gives result type

        st.exit_scope();
        Builder.restoreIP(checkpoint);
        return nullptr;
    }

 private:
    std::unique_ptr<Header> header;
    std::unique_ptr<Body> body;
};

class Label: public Local {

 public:
    Label(std::unique_ptr<Id_list> id_l) : id_list(std::move(id_l)) {}

    void printAST(std::ostream &out) const override {
        out << "Label" << "(" << *id_list << ")";
    }

    void sem_analyze() override {
        SymTabEntry entry;
        entry.EntryType = SymTabEntry::LABEL;

        for(const auto &id : id_list->getIds()) {
            st.insert(id, entry);
        }
    }

    Value* LLVM_IR_generate() const override {
        Function *TheFunction = Builder.GetInsertBlock()->getParent();

        SymTabEntry entry;
        entry.EntryType = SymTabEntry::LABEL;

        for(const auto &id : id_list->getIds()) {
            entry.address = BasicBlock::Create(TheContext, id, TheFunction);
            st.insert(id, entry);
        }
        return nullptr;
    }

 private:
    std::unique_ptr<Id_list> id_list;
};

class Var_list: public AST {

 public:
    Var_list(std::unique_ptr<Id_list> id_l, std::unique_ptr<TypeNode> t) { var_list.emplace_back(std::move(id_l), std::move(t)); }

    void append(std::unique_ptr<Id_list> id_l, std::unique_ptr<TypeNode> t) { var_list.emplace_back(std::move(id_l), std::move(t)); }

    void printAST(std::ostream &out) const override {
        out << "Var_list" << "(";
        bool first = true;
        for(const auto &v : var_list) {
                if(!first) { out << ","; }
                out << *v.first << ":" <<  *v.second;
                first = false;
        }
        out << ")";
    }

    void sem_analyze() override {
        for(const auto &v : var_list) {
            sType type = v.second->toSType();

            SymTabEntry entry;
            entry.EntryType = SymTabEntry::VAR;
            entry.type = type;

            for(const auto &id : v.first->getIds()) {
                st.insert(id, entry);
            }
        }
    }

    void collectVars(std::vector<FrameVar> &vars) {
        for(const auto &v : var_list) {
            sType type = v.second->toSType();
            for(const auto &id : v.first->getIds()) { vars.push_back({id, type, false}); }
        }
    }

 private:
    std::vector<std::pair<std::unique_ptr<Id_list>, std::unique_ptr<TypeNode>>> var_list;
};

class VarDec: public Local {

 public:
    VarDec(std::unique_ptr<Var_list> v_list) : var_list(std::move(v_list)) {}

    void printAST(std::ostream &out) const override {
        out << "VarDec" << "(" << *var_list << ")";
    }

    void sem_analyze() override {
        var_list->sem_analyze();
    }

    Value* LLVM_IR_generate() const override {
        var_list->LLVM_IR_generate();
        return nullptr;
    }

    void collectVars(std::vector<FrameVar> &vars) override {
        if(var_list) { var_list->collectVars(vars); }
    }

 private:
    std::unique_ptr<Var_list> var_list;
};

class Program: public AST {

 public:
    Program(std::string v, std::unique_ptr<Body> b) : var(v), body(std::move(b)) {}

    void printAST(std::ostream &out) const override {
        out << "Program" << "(" << var << "," << *body << ")";
    }

    void sem_analyze() override {
        //built-in functions scope
        st.enter_scope();
        compileBuiltins();

        //main scope
        st.enter_scope();
        body->sem_analyze();
        st.checkScope();

        st.exit_scope();
        st.exit_scope();
    }

    Value* LLVM_IR_generate() const override {
        st.enter_scope();

        FunctionType *ftype = FunctionType::get(llvm_void, {llvm_pointer}, false);
        Function *func = Function::Create(ftype, Function::InternalLinkage, "program_" + var, TheModule.get());
        BasicBlock *BB = BasicBlock::Create(TheContext, "entry", func);
        Builder.SetInsertPoint(BB);

        std::vector<FrameVar> vars;
        body->collectAllVars(vars);

        StructType *frame_type;
        Value *frame = createFrame(vars, frame_type);

        Value *link = Builder.CreateGEP(frame_type, frame, {c32(0), c32(0)}, "link");
        Builder.CreateStore(func->getArg(0), link);

        body->LLVM_IR_generate();

        Builder.CreateRetVoid();

        st.exit_scope();
        return func;
    }

 private:
    std::string var;
    std::unique_ptr<Body> body;
};

class CallExpr: public Expr {

 public:
    CallExpr(std::string v, std::unique_ptr<Expr_list> e_list = {}) : var(v), expr_list(std::move(e_list)) {}

    SymTabEntry *analyzeCall(bool is_func) {
        SymTabEntry *entry = st.lookup(var);

        if(entry == nullptr) { sem_error("Undeclared variable '" + var + "'"); }
        if(is_func && entry->EntryType != SymTabEntry::FUNC) { sem_error("'" + var + "' is not a function"); }
        if(!is_func && entry->EntryType != SymTabEntry::PROC) { sem_error("'" + var + "' is not a procedure"); }

        size_t num_args = expr_list ? expr_list->getExprList().size() : 0;

        if(num_args != entry->params.size()) { sem_error("Invalid number of arguments passed in '" + var + "'"); }

        if(expr_list) {
            const auto &args = expr_list->getExprList();

            for(size_t i=0; i<num_args; ++i) {
                args[i]->sem_analyze();

                sType arg_type = args[i]->getType();
                sType param_type = entry->params[i].type;

                if(entry->params[i].by_ref) {
                    //l-val check
                    if(!args[i]->isLval()) { sem_error("Argument '" + std::to_string(i+1) + "' of '" + var + "' must be an l-value"); }
                    //if types match
                    sType arg_ptr = makePointer(arg_type);
                    sType param_ptr = makePointer(param_type);

                    if(!isAssignable(param_ptr, arg_ptr)) { sem_error("Argument '" + std::to_string(i+1) + "' of '" + var + "' has incompatible type"); }
                }
                else {
                    if(!isAssignable(param_type, arg_type)) { sem_error("Argument '" + std::to_string(i+1) + "' of '" + var + "' has incompatible type"); }
                }
            }
        }
        return entry;
    }

    Value* LLVM_IR_generate() const override {
        SymTabEntry *entry = st.lookup(var);
        Function *func = llvm::cast<Function>(entry->address);

        std::vector<Value*> args;
        if(entry->level > 0) { args.push_back(frameAtLevel(entry->level)); }
        if(expr_list) {
            const auto &exprs = expr_list->getExprList();

            for(size_t i=0; i<exprs.size(); ++i) {
                const Param &p = entry->params[i];
                Value *arg;

                if(p.by_ref) { arg = exprs[i]->getAddr(); }
                else {
                    arg = exprs[i]->LLVM_IR_generate();
                    if(p.type.kind == sType::REAL) { to_real(arg); }
                }
                args.push_back(arg);
            }
        }

        if(func->getReturnType()->isVoidTy()) { return Builder.CreateCall(func, args); }

        return Builder.CreateCall(func, args, "calltmp");
    }

    void printAST(std::ostream &out) const override {
        out << "CallExpr" << "(" << var;
        if(expr_list) { out << "," << *expr_list; }
        out<< ")";
    }

    void sem_analyze() override {
        type = analyzeCall(true)->type;
    }

 private:
    std::string var;
    std::unique_ptr<Expr_list> expr_list;
};

class CallStmt: public Stmt {

 public:
    CallStmt(std::unique_ptr<CallExpr> c) : call(std::move(c)) {}

    void printAST(std::ostream &out) const override {
        out << *call;
    }

    void sem_analyze() override {
        call->analyzeCall(false);
    }

    Value* LLVM_IR_generate() const override {
        call->LLVM_IR_generate();
        return nullptr;
    }

 private:
    std::unique_ptr<CallExpr> call;
};


#endif
