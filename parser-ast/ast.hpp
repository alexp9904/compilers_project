#ifndef __AST_HPP__
#define __AST_HPP__

#include <iostream>
#include <utility>
#include <vector>
#include <string>
#include <memory>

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
    Id(std::string v) : var(v) {}

    void printAST(std::ostream &out) const override {
        out << "Id" << "(" << var << ")";
    }

 private:
    std::string var;
};

class Id_list : public AST {

 public:
    Id_list(std::string v) { id_list.push_back(v); }

    void append(std::string v) { id_list.push_back(v); }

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
    ConstString(std::string v) : var(v) {}

    void printAST(std::ostream &out) const override {
        out << "ConstString" << "(" << var << ")";
    }

 private:
    std::string var;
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
    Array_elem(std::unique_ptr<Expr> e1, std::unique_ptr<Expr> e2)  : expr1(std::move(e1)), expr2(std::move(e2)) {}

    void printAST(std::ostream &out) const override {
        out << "ArrayElem" << "(" << *expr1 << "," << *expr2 << ")";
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

 private:
    std::unique_ptr<Expr> expr;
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
    Ref(std::unique_ptr<Expr> e) : expr(std::move(e)) {}

    void printAST(std::ostream &out) const override {
        out << "Ref" << "(" << *expr << ")";
    }

 private:
    std::unique_ptr<Expr> expr;
};

class UnOp: public Expr {

 public:
    UnOp(OpType o, std::unique_ptr<Expr> e) : op(o), expr(std::move(e)) {}

    void printAST(std::ostream &out) const override {
        out << "UnOp" << "(" << static_cast<int>(op) << "," << *expr << ")";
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

 private:
    OpType op;
    std::unique_ptr<Expr> expr1;
    std::unique_ptr<Expr> expr2;
};

class Expr_list: public AST {

 public:
    Expr_list(std::unique_ptr<Expr> e) { expr_list.push_back(std::move(e)); }

    void append(std::unique_ptr<Expr> e) { expr_list.push_back(std::move(e)); }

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

 private:
    std::string var;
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
    Mem(std::unique_ptr<Expr> e1, std::unique_ptr<Expr> e2 = {}) : expr1(std::move(e1)), expr2(std::move(e2)) {}

    void printAST(std::ostream &out) const override {
        out << "Mem" << "(" << *expr1;
        if(expr2) { out << "," << *expr2; }
        out << ")"; 
    }

 private:
    std::unique_ptr<Expr> expr1;
    std::unique_ptr<Expr> expr2;
};

class Free: public Stmt {

 public:
    Free(std::unique_ptr<Expr> e) : expr(std::move(e)) {}

    void printAST(std::ostream &out) const override {
        out << "Free" << "(" << *expr << ")"; 
    }

 private:
    std::unique_ptr<Expr> expr;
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

 private:
    std::vector<std::unique_ptr<Stmt>> stmt_list;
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
    Block(std::unique_ptr<Stmt_list> s_list = {}) : stmt_list(std::move(s_list)) {}

    void printAST(std::ostream &out) const override {
        out << "Block" << "(";
        if(stmt_list) { out << *stmt_list; }
        out << ")";
    }

 private:
    std::unique_ptr<Stmt_list> stmt_list;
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
    Array(std::unique_ptr<Type> t, int n = {}) : type(std::move(t)), num(n) {}

    void printAST(std::ostream &out) const override {
        out << "Array" << "(" << *type;
        if(num) { out << "," << num; }
        out << ")";
    }

 private:
    std::unique_ptr<Type> type;
    int num;
};

class Pointer: public Type {

 public:
    Pointer(std::unique_ptr<Type> t) : type(std::move(t)) {}

    void printAST(std::ostream &out) const override {
        out << "Pointer" << "(" << *type << ")";
    }

 private:
    std::unique_ptr<Type> type;
};

class Formal: public AST {

 public:
     Formal(bool b, std::unique_ptr<Id_list> id_l, std::unique_ptr<Type> t) : var_keyword(b), id_list(std::move(id_l)), type(std::move(t)) {}

    void printAST(std::ostream &out) const override {
        out << "Formal" << "(" << *id_list << "," << *type;
        if(var_keyword) { out << "," << var_keyword; }
        out << ")";
    }

 private:
    bool var_keyword;
    std::unique_ptr<Id_list> id_list;
    std::unique_ptr<Type> type;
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

 private:
    std::vector<std::unique_ptr<Formal>> formal_list;
};

class Header: public AST {

 public:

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

 private:
    std::string var;
    std::unique_ptr<Formal_list> formal_list;
};

class Func: public Header {

 public:
    Func(std::string v, std::unique_ptr<Formal_list> f_list, std::unique_ptr<Type> t) : var(v), type(std::move(t)), formal_list(std::move(f_list)) {}

    Func(std::string v, std::unique_ptr<Type> t) : var(v), type(std::move(t)), formal_list(nullptr) {}

    void printAST(std::ostream &out) const override {
        out << "Func" << "(" << var << "," << *type;
        if(formal_list) { out << "," << *formal_list; }
        out << ")";
    }

 private:
    std::string var;
    std::unique_ptr<Type> type;
    std::unique_ptr<Formal_list> formal_list;
};

class Local: public AST {

 public:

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

 private:
    std::vector<std::unique_ptr<Local>> local_list;
};

class Forward: public Local {

 public:
    Forward(std::unique_ptr<Header> h) : header(std::move(h)) {}

    void printAST(std::ostream &out) const override {
        out << "Forward" << "(" << *header << ")";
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

 private:
    std::unique_ptr<Id_list> id_list;
};

class Var_list: public AST {

 public:
    Var_list(std::unique_ptr<Id_list> id_l, std::unique_ptr<Type> t) { var_list.emplace_back(std::move(id_l), std::move(t)); }

    void append(std::unique_ptr<Id_list> id_l, std::unique_ptr<Type> t) { var_list.emplace_back(std::move(id_l), std::move(t)); }

    void printAST(std::ostream &out) const override {
        out << "Var_list" << "(";
        bool first = true;
        for(const auto &v : var_list) {
                if(!first) { out << ","; }
                out << *v.first << ":" <<  *v.second;
        }
        out << ")";
    }

 private:
    std::vector<std::pair<std::unique_ptr<Id_list>, std::unique_ptr<Type>>> var_list;
};

class VarDec: public Local {

 public:
    VarDec(std::unique_ptr<Var_list> v_list) : var_list(std::move(v_list)) {}

    void printAST(std::ostream &out) const override {
        out << "VarDec" << "(" << *var_list << ")";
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

 private:
    std::string var;
    std::unique_ptr<Body> body;
};

class CallExpr: public Expr {

 public:
    CallExpr(std::string v, std::unique_ptr<Expr_list> e_list = {}) : var(v), expr_list(std::move(e_list)) {}

    void printAST(std::ostream &out) const override {
        out << "CallExpr" << "(" << var;
        if(expr_list) { out << "," << *expr_list; }
        out<< ")";
    }

 private:
    std::string var;
    std::unique_ptr<Expr_list> expr_list;
};

class CallStmt: public Stmt {

 public:
    CallStmt(std::unique_ptr<CallExpr> c) : call(std::move(c)) {}

    void printAST(std::ostream &out) const override {
        //out << "CallStmt" << "(" << var;
        //if(stmt_list) { out << "," << *stmt_list; }
        //out<< ")";
        out << *call;
    }

 private:
    //char *var;
    //Stmt_list *stmt_list;
    std::unique_ptr<CallExpr> call;
};


#endif
