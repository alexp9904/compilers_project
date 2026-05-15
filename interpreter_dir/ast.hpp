#ifndef __AST_HPP__
#define __AST_HPP__

#include <iostream>
#include <utility>
#include <variant>
#include <vector>
#include <string>
#include <memory>
#include <map>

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

class Value {
 public:
    Value() = default;
    Value(int i)         : data(i) {}
    Value(double r)      : data(r) {}
    Value(char v)        : data(v) {}
    Value(bool b)        : data(b) {}
    Value(std::string s) : data(std::move(s)) {}

    bool isInt()    const { return std::holds_alternative<int>(data); }
    bool isReal()   const { return std::holds_alternative<double>(data); }
    bool isChar()   const { return std::holds_alternative<char>(data); }
    bool isBool()   const { return std::holds_alternative<bool>(data); }
    bool isString() const { return std::holds_alternative<std::string>(data); }

    //maybe can overload + - etc for UnOp and BinOp and delete these VVV
    int toInt()         const { return std::get<int>(data); }
    char toChar()       const { return std::get<char>(data); }
    bool toBool()       const { return std::get<bool>(data); }
    double toReal()     const { return std::get<double>(data); }
    std::string toStr() const { return std::get<std::string>(data); }

 private:
    std::variant<int, char, bool, double, std::string> data;
};

extern std::map<std::string, Value> global_variables;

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
    virtual Value evaluate() const = 0;
 private:
};

class Id : public Expr {

 public:
    Id(std::string v) : var(v) {}

    void printAST(std::ostream &out) const override {
        out << "Id" << "(" << var << ")";
    }

    std::string getVar() { return var; }

    Value evaluate() const override { return global_variables[var]; }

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

    Value evaluate() const override {
        std::cerr << "Not yet implemented: Result" << std::endl;
        std::exit(1);
    }

 private:
};

class ConstInt: public Expr {

 public:
    ConstInt(int n) : num(n) {}

    void printAST(std::ostream &out) const override {
        out << "ConstInt" << "(" << num << ")";
    }

    Value evaluate() const override { return num; }

 private:
    const int num;
};

class ConstChar: public Expr {

 public:
    ConstChar(char c) : const_char(c) {}

    void printAST(std::ostream &out) const override {
        out << "ConstChar" << "(" << const_char << ")";
    }

    Value evaluate() const override { return const_char; }

 private:
    const char const_char;
};

class ConstString: public Expr {

 public:
    ConstString(std::string v) : var(v) {}

    void printAST(std::ostream &out) const override {
        out << "ConstString" << "(" << var << ")";
    }

    Value evaluate() const override { return var; }

 private:
    std::string var;
};


class ConstReal: public Expr {

 public:
    ConstReal(double r) : real(r) {}

    void printAST(std::ostream &out) const override {
        out << "ConstReal" << "(" << real << ")";
    }

    Value evaluate() const override { return real; }

 private:
    const double real;
};

class ConstBool: public Expr {

 public:
    ConstBool(bool b) : literal(b) {}

    void printAST(std::ostream &out) const override {
        out << "ConstBool" << "(" << literal << ")";
    }

    Value evaluate() const override { return literal; }

 private:
    const bool literal;
};

class Array_elem: public Expr {

 public:
    Array_elem(std::unique_ptr<Expr> e1, std::unique_ptr<Expr> e2)  : expr1(std::move(e1)), expr2(std::move(e2)) {}

    void printAST(std::ostream &out) const override {
        out << "ArrayElem" << "(" << *expr1 << "," << *expr2 << ")";
    }

    Value evaluate() const override {
        std::cerr << "Not yet implemented: Array_elem" << std::endl;
        std::exit(1);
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

    Value evaluate() const override {
        std::cerr << "Not yet implemented: Deref" << std::endl;
        std::exit(1);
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

    Value evaluate() const override {
        std::cerr << "Not yet implemented: Nil" << std::endl;
        std::exit(1);
    }

};

class Ref: public Expr {

 public:
    Ref(std::unique_ptr<Expr> e) : expr(std::move(e)) {}

    void printAST(std::ostream &out) const override {
        out << "Ref" << "(" << *expr << ")";
    }

    Value evaluate() const override {
        std::cerr << "Not yet implemented: Ref" << std::endl;
        std::exit(1);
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

    Value evaluate() const override {
        Value eval = expr->evaluate();

        switch(op) {
            case OpType::PLUS:  {
                if(eval.isInt() || eval.isReal()) { return eval; }
                else { std::cerr << "invalid variable type" << std::endl; std::exit(1); }
            }
            case OpType::MINUS: {
                if(eval.isInt()) { return -eval.toInt(); }
                else if(eval.isReal()) { return -eval.toReal(); }
                else { std::cerr << "invalid variable type" << std::endl; std::exit(1); }
            }
            case OpType::NOT:   {
                if(eval.isBool()) { return !eval.toBool(); }
                else { std::cerr << "invalid variable type" << std::endl; std::exit(1); }
            }
            default: {
                std::cerr << "Invalid operation type, needs to be '+', '-' or 'NOT'." << std::endl;
                std::exit(1);
            }
        }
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

    Value evaluate() const override {

        switch(op) {
            case OpType::PLUS:      {
                Value eval1 = expr1->evaluate();
                Value eval2 = expr2->evaluate();

                if(eval1.isInt() && eval2.isInt()) {
                    return eval1.toInt() + eval2.toInt();
                }
                else if((eval1.isInt() || eval2.isReal()) && (eval1.isReal() || eval2.isInt())) {
                    return eval1.toReal() + eval2.toReal();
                }
                else {
                    std::cerr << "Invalid variable type, should be of type Integer or Real" << std::endl; std::exit(1);
                }
            }
            case OpType::MINUS:      {
                Value eval1 = expr1->evaluate();
                Value eval2 = expr2->evaluate();

                if(eval1.isInt() && eval2.isInt()) {
                    return eval1.toInt() - eval2.toInt();
                }
                else if((eval1.isInt() || eval2.isReal()) && (eval1.isReal() || eval2.isInt())) {
                    return eval1.toReal() - eval2.toReal();
                }
                else {
                    std::cerr << "Invalid variable type, should be of type Integer or Real" << std::endl; std::exit(1);
                }
            }
            case OpType::MULT:      {
                Value eval1 = expr1->evaluate();
                Value eval2 = expr2->evaluate();

                if(eval1.isInt() && eval2.isInt()) {
                    return eval1.toInt() * eval2.toInt();
                }
                else if((eval1.isInt() || eval2.isReal()) && (eval1.isReal() || eval2.isInt())) {
                    return eval1.toReal() * eval2.toReal();
                }
                else {
                    std::cerr << "Invalid variable type, should be of type Integer or Real" << std::endl; std::exit(1);
                }
            }
            case OpType::DIV_SYM:      {
                Value eval1 = expr1->evaluate();
                Value eval2 = expr2->evaluate();

                if((eval1.isInt() || eval2.isReal()) && (eval1.isReal() || eval2.isInt())) {
                    return eval1.toReal() / eval2.toReal();
                }
                else {
                    std::cerr << "Invalid variable type, should be of type Real" << std::endl; std::exit(1);
                }
            }
            case OpType::DIV:      {
                Value eval1 = expr1->evaluate();
                Value eval2 = expr2->evaluate();

                if(eval1.isInt() && eval2.isInt()) {
                    return eval1.toInt() / eval2.toInt();
                }
                else {
                    std::cerr << "Invalid variable type, should be of type Integer" << std::endl; std::exit(1);
                }
            }
            case OpType::MOD:      {
                Value eval1 = expr1->evaluate();
                Value eval2 = expr2->evaluate();

                if(eval1.isInt() && eval2.isInt()) {
                    return eval1.toInt() % eval2.toInt();
                }
                else {
                    std::cerr << "Invalid variable type, should be of type Integer" << std::endl; std::exit(1);
                }
            }
            case OpType::OR:      {
                Value eval1 = expr1->evaluate();

                if(!eval1.isBool()) { std::cerr << "Invalid variable type, should be of type Bool" << std::endl; std::exit(1); }
                if(eval1.toBool())  { return true; }

                Value eval2 = expr2->evaluate();

                if(!eval2.isBool()) { std::cerr << "Invalid variable type, should be of type Bool" << std::endl; std::exit(1); }
                if(eval2.toBool())  { return true; }

                return false;
            }
            case OpType::AND:      {
                Value eval1 = expr1->evaluate();
                Value eval2 = expr2->evaluate();

                if(eval1.isBool() && eval2.isBool()) {
                    return eval1.toBool() && eval2.toBool();
                }
                else {
                    std::cerr << "Invalid variable type, should be of type Bool" << std::endl; std::exit(1);
                }
            }
            case OpType::EQ:      {
                Value eval1 = expr1->evaluate();
                Value eval2 = expr2->evaluate();

                if(eval1.isInt() && eval2.isInt()) {
                    return (eval1.toInt() == eval2.toInt());
                }
                else if(eval1.isReal() && eval2.isReal()) {
                    return (eval1.toReal() == eval2.toReal());
                }
                else if(eval1.isBool() && eval2.isBool()) {
                    return (eval1.toBool() == eval2.toBool());
                }
                else if(eval1.isChar() && eval2.isChar()) {
                    return (eval1.toBool() == eval2.toBool());
                }
                else {
                    std::cerr << "Invalid variable type, should be of type Integer or Real" << std::endl; std::exit(1);
                }
            }
            case OpType::NEQ:      {
                Value eval1 = expr1->evaluate();
                Value eval2 = expr2->evaluate();

                if(eval1.isInt() && eval2.isInt()) {
                    return (eval1.toInt() == eval2.toInt());
                }
                else if(eval1.isReal() && eval2.isReal()) {
                    return (eval1.toReal() == eval2.toReal());
                }
                else if(eval1.isBool() && eval2.isBool()) {
                    return (eval1.toBool() == eval2.toBool());
                }
                else if(eval1.isChar() && eval2.isChar()) {
                    return (eval1.toBool() == eval2.toBool());
                }
                else {
                    std::cerr << "Invalid variable type, should be of type Integer or Real" << std::endl; std::exit(1);
                }
            }
            case OpType::LE:      {
                Value eval1 = expr1->evaluate();
                Value eval2 = expr2->evaluate();

                if(eval1.isInt() && eval2.isInt()) {
                    return (eval1.toInt() < eval2.toInt());
                }
                else if(eval1.isReal() && eval2.isReal()) {
                    return (eval1.toReal() < eval2.toReal());
                }
                else {
                    std::cerr << "Invalid variable type, should be of type Integer or Real" << std::endl; std::exit(1);
                }
            }
            case OpType::LE_EQ:      {
                Value eval1 = expr1->evaluate();
                Value eval2 = expr2->evaluate();

                if(eval1.isInt() && eval2.isInt()) {
                    return (eval1.toInt() <= eval2.toInt());
                }
                else if(eval1.isReal() && eval2.isReal()) {
                    return (eval1.toReal() <= eval2.toReal());
                }
                else {
                    std::cerr << "Invalid variable type, should be of type Integer or Real" << std::endl; std::exit(1);
                }
            }
            case OpType::GR:      {
                Value eval1 = expr1->evaluate();
                Value eval2 = expr2->evaluate();

                if(eval1.isInt() && eval2.isInt()) {
                    return (eval1.toInt() > eval2.toInt());
                }
                else if(eval1.isReal() && eval2.isReal()) {
                    return (eval1.toReal() > eval2.toReal());
                }
                else {
                    std::cerr << "Invalid variable type, should be of type Integer or Real" << std::endl; std::exit(1);
                }
            }
            case OpType::GR_EQ:      {
                Value eval1 = expr1->evaluate();
                Value eval2 = expr2->evaluate();

                if(eval1.isInt() && eval2.isInt()) {
                    return (eval1.toInt() >= eval2.toInt());
                }
                else if(eval1.isReal() && eval2.isReal()) {
                    return (eval1.toReal() >= eval2.toReal());
                }
                else {
                    std::cerr << "Invalid variable type, should be of type Integer or Real" << std::endl; std::exit(1);
                }
            }
            default: {
                std::cerr << "Invalid operation type, needs to be '+', '-' or 'NOT'." << std::endl;
                std::exit(1);
            }
        }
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
    virtual void execute() const = 0;
 private:
};

class Assign: public Stmt {

 public:
    Assign(std::unique_ptr<Expr> e1, std::unique_ptr<Expr> e2) : expr1(std::move(e1)), expr2(std::move(e2)) {}

    void printAST(std::ostream &out) const override {
        out << "Assign" << "(" << *expr1 << "," << *expr2 << ")";
    }

    void execute() const override {
        if (auto id = dynamic_cast<Id*>(expr1.get())) {
            global_variables[id->getVar()] = expr2->evaluate();
            return;
        }
        //not yet implemented Array_elem, Deref, Result, ... other l-values
        std::cerr << "Cannot assign to non-lvalue" << std::endl;
        std::exit(1);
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
        if(stmt2 != nullptr) out << "," << *stmt2;
        out << ")";
    }

    void execute() const override {
        Value condition = expr->evaluate();
        if(!condition.isBool()) { std::cerr << "Invalid Variable type, needs to be of type Bool" << std::endl; std::exit(1); }

        if(condition.toBool()) {
            stmt1->execute();
        }
        else if(stmt2 != nullptr) {
            stmt2->execute();
        }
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

    void execute() const override {
        Value condition = expr->evaluate();
        if(!condition.isBool()) { std::cerr << "Invalid Variable type, needs to be of type Bool" << std::endl; std::exit(1); }

        while(condition.toBool()) {
            stmt->execute();
            condition = expr->evaluate();
        }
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

    void execute() const override {
        stmt->execute();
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

    void execute() const override { 
        std::cerr << "Not yet implemented: Goto" << std::endl;
        std::exit(1);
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

    void execute() const override {
        std::cerr << "Not yet implemented: Return" << std::endl;
        std::exit(1);
    }

 private:
};

class Mem: public Stmt {

 public:
    Mem(std::unique_ptr<Expr> e1, std::unique_ptr<Expr> e2 = {}) : expr1(std::move(e1)), expr2(std::move(e2)) {}

    void printAST(std::ostream &out) const override {
        out << "Mem" << "(" << *expr1;
        if(expr2) { out << "," << *expr2; }
        out << ")"; 
    }

    void execute() const override {
        std::cerr << "Not yet implemented: Mem" << std::endl;
        std::exit(1);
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

    void execute() const override {
        std::cerr << "Not yet implemented: Free" << std::endl;
        std::exit(1);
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

    void execute() const {
        for(const auto &s : stmt_list) {
            s->execute();
        }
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

    void execute() const override {}
};

class Block: public Stmt {

 public:
    Block(std::unique_ptr<Stmt_list> s_list = {}) : stmt_list(std::move(s_list)) {}

    void printAST(std::ostream &out) const override {
        out << "Block" << "(";
        if(stmt_list) { out << *stmt_list; }
        out << ")";
    }

    void execute() const override {
        if(stmt_list) { stmt_list->execute(); }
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

    void execute() const {
        block->execute();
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

    void execute() const {
        body->execute();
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

    Value evaluate() const override {
        std::cerr << "Not yet implemented: CallExpr" << std::endl;
        std::exit(1);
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

    void execute() const override {
        std::cerr << "Not yet implemented: CallStmt" << std::endl;
        std::exit(1);
    }

 private:
    std::unique_ptr<CallExpr> call;
};


#endif
