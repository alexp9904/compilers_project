#ifndef __AST_HPP__
#define __AST_HPP__

#include <iostream>
#include <vector>
#include <cstdlib>
#include <utility>

enum class OpType {
    PLUS,       //both
    MINUS,      //both
    NOT,        //unop only
    MULT,
    DIV_SYM,
    DIV,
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
};

inline std::ostream &operator<<(std::ostream &out, const AST &ast) {
  ast.printAST(out);
  return out;
}

class Expr: public AST {

 public:

 private:
};

class Id : public Expr {

 public:
    Id(char *v) : var(v) {}
    ~Id() override { std::free(var); }

    void printAST(std::ostream &out) const override {
        out << "Id" << "(" << var << ")";
    }

 private:
    char *var;
};

class Id_list : public AST {

 public:
    Id_list(char *v) { id_list.push_back(v); }
    ~Id_list() override {
        for(auto v : id_list) {
            std::free(v);
        }
    }

    void append(char *v) { id_list.push_back(v); }

    void printAST(std::ostream &out) const override {
        bool first = true;

        out << "Id_list(";
        for(auto v : id_list) {
            if(!first) { out << ","; }
            first = false;
            out << v;
        }
        out << ")";
    }

 private:
    std::vector<char *> id_list;
};

class Result: public Expr {

 public:
    Result() {}

    void printAST(std::ostream &out) const override {
        out << "Result";
    }

 private:
};

class ConstInt: public Expr {

 public:
    ConstInt(int n) : num(n) {}

    void printAST(std::ostream &out) const override {
        out << "ConstInt" << "(" << num << ")";
    }

 private:
    const int num;
};

class ConstChar: public Expr {

 public:
    ConstChar(char c) : const_char(c) {}

    void printAST(std::ostream &out) const override {
        out << "ConstChar" << "(" << const_char << ")";
    }

 private:
    const char const_char;
};

class ConstString: public Expr {

 public:
    ConstString(char *v) : var(v) {}
    ~ConstString() override { std::free(var); }

    void printAST(std::ostream &out) const override {
        out << "ConstString" << "(" << var << ")";
    }

 private:
    char *var;
};


class ConstReal: public Expr {

 public:
    ConstReal(double r) : real(r) {}

    void printAST(std::ostream &out) const override {
        out << "ConstReal" << "(" << real << ")";
    }

 private:
    const double real;
};

class ConstBool: public Expr {

 public:
    ConstBool(bool b) : literal(b) {}

    void printAST(std::ostream &out) const override {
        out << "ConstBool" << "(" << literal << ")";
    }

 private:
    const bool literal;
};

class Array_elem: public Expr {

 public:
    Array_elem(Expr *e1, Expr *e2)  : expr1(e1), expr2(e2) {}

    void printAST(std::ostream &out) const override {
        out << "ArrayElem" << "(" << *expr1 << "," << *expr2 << ")";
    }

 private:
    Expr *expr1;
    Expr *expr2;
};

class Deref: public Expr {

 public:
    Deref(Expr *e) : expr(e) {}

    void printAST(std::ostream &out) const override {
        out << "Deref" << "(" << *expr << ")";
    }

 private:
    Expr *expr;
};

class Nil: public Expr {

 public:
    Nil() {}

    void printAST(std::ostream &out) const override {
        out << "Nil" << "(" << ")";
    }
};

class Ref: public Expr {

 public:
    Ref(Expr *e) : expr(e) {}

    void printAST(std::ostream &out) const override {
        out << "Ref" << "(" << *expr << ")";
    }

 private:
     Expr *expr;
};

class UnOp: public Expr {

 public:
    UnOp(OpType o, Expr *e) : op(o), expr(e) {}

    void printAST(std::ostream &out) const override {
        out << "UnOp" << "(" << static_cast<int>(op) << "," << *expr << ")";
    }

 private:
    OpType op;
    Expr *expr;
};

class BinOp: public Expr {

 public:
    BinOp(Expr *e1, OpType o, Expr *e2) : expr1(e1), op(o), expr2(e2) {}

    void printAST(std::ostream &out) const override {
        out << "BinOp" << "(" << *expr1 << "," << static_cast<int>(op) << "," << *expr2 << ")";
    }

 private:
    OpType op;
    Expr *expr1;
    Expr *expr2;
};

class Expr_list: public AST {

 public:
    Expr_list(Expr *e) { expr_list.push_back(e); }

    void append(Expr *e) { expr_list.push_back(e); }

    void printAST(std::ostream &out) const override {
        bool first = true;

        out << "Expr_list(";
        for(auto e : expr_list) {
            if(!first) { out << ","; }
            first = false;
            out << *e;
        }
        out << ")";
    }

 private:
    std::vector<Expr *> expr_list; //TODO change simple ptrs to unique pointers
};

class Stmt: public AST {

 public:

 private:
};

class Assign: public Stmt {

 public:
    Assign(Expr *e1, Expr *e2) : expr1(e1), expr2(e2) {}

    void printAST(std::ostream &out) const override {
        out << "Assign" << "(" << *expr1 << "," << *expr2 << ")";
    }

 private:
    Expr *expr1;
    Expr *expr2;
};

class If: public Stmt {

 public:
    If(Expr *e, Stmt *s1, Stmt *s2 = {}) : expr(e), stmt1(s1), stmt2(s2) {}

    void printAST(std::ostream &out) const override {
        out << "If" << "(" << *expr << "," << *stmt1;
        if(stmt2) out << "," << *stmt2;
        out << ")";
    }

 private:
    Expr *expr;
    Stmt *stmt1;
    Stmt *stmt2;
};

class While: public Stmt {

 public: 
     While(Expr *e, Stmt *s) : expr(e), stmt(s) {}

    void printAST(std::ostream &out) const override {
        out << "While" << "(" << *expr << "," << *stmt << ")"; 
    }

 private:
    Expr *expr;
    Stmt *stmt;
};

class Label_stmt: public Stmt {

 public:
    Label_stmt(char *c , Stmt *s) : var(c), stmt(s) {}

    void printAST(std::ostream &out) const override {
        out << "Label_stmt" << "(" << var << "," << *stmt << ")"; 
    }

 private:
    char *var;
    Stmt *stmt;
};

class Goto: public Stmt {

 public:
    Goto(char *c) : var(c) {}

    void printAST(std::ostream &out) const override {
        out << "Goto" << "(" << var << ")"; 
    }

 private:
     char *var;
};

class Return: public Stmt {

 public:
    Return() {}

    void printAST(std::ostream &out) const override {
        out << "Return"; 
    }
};

class Mem: public Stmt {

 public:
    Mem(Expr *e1, Expr *e2 = {}) : expr1(e1), expr2(e2) {}

    void printAST(std::ostream &out) const override {
        out << "Mem" << "(" << *expr1;
        if(expr2) { out << "," << *expr2; }
        out << ")"; 
    }

 private:
     Expr *expr1;
     Expr *expr2;
};

class Free: public Stmt {

 public:
    Free(Expr *e) : expr(e) {}

    void printAST(std::ostream &out) const override {
        out << "Free" << "(" << *expr << ")"; 
    }

 private:
     Expr *expr;
};

class Stmt_list: public AST {

 public:
    Stmt_list(Stmt *s) { stmt_list.push_back(s); }

    void append(Stmt *s) { stmt_list.push_back(s); }

    void printAST(std::ostream &out) const override {
        bool first = true;

        out << "Stmt_list(";
        for(auto s : stmt_list) {
            if(!first) { out << ","; }
            first = false;
            out << *s;
        }
        out << ")";
    }

 private:
    std::vector<Stmt *> stmt_list; //TODO later change simple ptrs to unique pointers
};

class Empty: public Stmt {

 public:
    Empty() {}

    void printAST(std::ostream &out) const override {
        out << "Empty";
    }
};

class Block: public Stmt {

 public:
    Block(Stmt_list *s_list = {}) : stmt_list(s_list) {}

    void printAST(std::ostream &out) const override {
        out << "Block" << "(";
        if(stmt_list) { out << *stmt_list; }
        out << ")";
    }

 private:
    Stmt_list *stmt_list;
};

class Type: public AST {

 public:

 private:
};

class DataType: public Type {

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

 private:
    D_type type;
};

class Array: public Type {

 public:
    Array(Type *t, int n = {}) : type(t), num(n) {}

    void printAST(std::ostream &out) const override {
        out << "Array" << "(" << *type;
        if(num) { out << "," << num; }
        out << ")";
    }

 private:
    Type *type;
    int num;
};

class Pointer: public Type {

 public:
    Pointer(Type *t) : type(t) {}

    void printAST(std::ostream &out) const override {
        out << "Pointer" << "(" << *type << ")";
    }

 private:
    Type *type;
};

class Formal: public AST {

 public:
     Formal(bool b, Id_list *id_l, Type *t) : var_keyword(b), id_list(id_l), type(t) {}

    void printAST(std::ostream &out) const override {
        out << "Formal" << "(" << *id_list << "," << *type;
        if(var_keyword) { out << "," << var_keyword; }
        out << ")";
    }

 private:
    bool var_keyword;
    Id_list *id_list;
    Type *type;
};

class Formal_list: public AST {

 public:
    Formal_list(Formal *f) { formal_list.push_back(f); }

    void append(Formal *f) { formal_list.push_back(f); }

    void printAST(std::ostream &out) const override {
        bool first = true;

        out << "Formal_list(";
        for(auto f : formal_list) {
            if(!first) { out << ","; }
            first = false;
            out << *f;
        }
        out << ")";
    }

 private:
    std::vector<Formal *> formal_list;
};

class Header: public AST {

 public:

 private:
};

class Proc: public Header {

 public:
    Proc(char *c, Formal_list *f_list = {}) : var(c), formal_list(f_list) {}

    void printAST(std::ostream &out) const override {
        out << "Proc" << "(" << var;
        if(formal_list) { out << "," << *formal_list; }
        out << ")";
    }

 private:
    char *var;
    Formal_list *formal_list;
};

class Func: public Header {

 public:
    Func(char *c, Formal_list *f_list, Type *t) : var(c), type(t), formal_list(f_list) {}

    Func(char *c, Type *t) : var(c), type(t), formal_list(NULL) {}

    void printAST(std::ostream &out) const override {
        out << "Func" << "(" << var << "," << *type;
        if(formal_list) { out << "," << *formal_list; }
        out << ")";
    }

 private:
    char *var;
    Type *type;
    Formal_list *formal_list;
};

class Local: public AST {

 public:

 private:
};

class Local_list: public AST {

 public:
    Local_list() = default;
    Local_list(Local *l) { local_list.push_back(l); }

    void append(Local *l) { local_list.push_back(l); }

    void printAST(std::ostream &out) const override {
        bool first = true;

        out << "Local_list(";
        for(auto l : local_list) {
            if(!first) { out << ","; }
            first = false;
            out << *l;
        }
        out << ")";
    }

 private:
    std::vector<Local *> local_list;
};

class Forward: public Local {

 public:
    Forward(Header *h) : header(h) {}

    void printAST(std::ostream &out) const override {
        out << "Forward" << "(" << *header << ")";
    }

 private:
    Header *header;
};

class Body: public AST {

 public:
    Body(Local_list *l_list, Block *b) : local_list(l_list), block(b) {}

    void printAST(std::ostream &out) const override {
        out << "Body" << "(" << *local_list << "," << *block << ")";
    }

 private:
    Local_list *local_list;
    Block *block;
};

class FuncDef: public Local {

 public:
    FuncDef(Header *h, Body *b) : header(h), body(b) {}

    void printAST(std::ostream &out) const override {
        out << "FuncDef" << "(" << *header << "," << *body << ")";
    }

 private:
    Header *header;
    Body *body;
};

class Label: public Local {

 public:
    Label(Id_list *id_l) : id_list(id_l) {}

    void printAST(std::ostream &out) const override {
        out << "Label" << "(" << *id_list << ")";
    }

 private:
    Id_list *id_list;
};

class Var_list: public AST {

 public:
    Var_list(Id_list *id_l, Type *t) { auto var = std::make_pair(id_l, t); var_list.push_back(var); }

    void append(Id_list *id_l, Type *t) { auto var = std::make_pair(id_l, t); var_list.push_back(var); }

    void printAST(std::ostream &out) const override {
        out << "Var_list" << "(";
        bool first = true;
        for(auto v : var_list) {
                if(!first) { out << ","; }
                out << *v.first << ":" <<  *v.second;
        }
        out << ")";
    }

 private:
    std::vector<std::pair<Id_list *, Type *>> var_list;
};

class VarDec: public Local {

 public:
    VarDec(Var_list *v_list) : var_list(v_list) {}

    void printAST(std::ostream &out) const override {
        out << "VarDec" << "(" << *var_list << ")";
    }

 private:
    Var_list *var_list;
};

class Program: public AST {

 public:
    Program(char *c, Body *b) : var(c), body(b) {}

    void printAST(std::ostream &out) const override {
        out << "Program" << "(" << var << "," << *body << ")";
    }

 private:
    char *var;
    Body *body;
};

class CallExpr: public Expr {

 public:
    CallExpr(char *v, Expr_list *e_list = {}) : var(v), expr_list(e_list) {}

    void printAST(std::ostream &out) const override {
        out << "CallExpr" << "(" << var;
        if(expr_list) { out << "," << *expr_list; }
        out<< ")";
    }

 private:
    char *var;
    Expr_list *expr_list;
};

class CallStmt: public Stmt {

 public:
    CallStmt(CallExpr *c) : call(c) {}

    void printAST(std::ostream &out) const override {
        //out << "CallStmt" << "(" << var;
        //if(stmt_list) { out << "," << *stmt_list; }
        //out<< ")";
        out << *call;
    }

 private:
    //char *var;
    //Stmt_list *stmt_list;
    CallExpr *call;
};


#endif
