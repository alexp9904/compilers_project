%require "3.8"
%language "C++"
%locations
%output "parser.cpp"
%defines "parser.hpp"
%verbose
%define api.location.file "location.hpp"

%code requires {
#include "ast.hpp"
}

%{
#include <cstdio>
#include <memory>
#include <string>
#include <unistd.h>
#include <libgen.h>
#include "lexer.hpp"

extern FILE *yyin;
YY_DECL;

static std::unique_ptr<Program> ast;
SymbolTable st;
%}

%define api.value.type variant
%define api.token.constructor
%define api.value.automove
%define parse.assert
%define parse.error verbose

%token T_and       "and"
%token T_array     "array"
%token T_begin     "begin"
%token T_boolean   "boolean"
%token T_char      "char"
%token T_dispose   "dispose"
%token T_div       "div"
%token T_do        "do"
%token T_else      "else"
%token T_end       "end"
%token T_false     "false"
%token T_forward   "forward"
%token T_function  "function"
%token T_goto      "goto"
%token T_if        "if"
%token T_integer   "integer"
%token T_label     "label"
%token T_mod       "mod"
%token T_new       "new"
%token T_nil       "nil"
%token T_not       "not"
%token T_of        "of"
%token T_or        "or"
%token T_procedure "procedure"
%token T_program   "program"
%token T_real      "real"
%token T_result    "result"
%token T_return    "return"
%token T_then      "then"
%token T_true      "true"
%token T_var       "var"
%token T_while     "while"

%token<std::string> T_id
%token<int> T_d_const
%token<char> T_c_const
%token<double> T_r_const
%token<std::string> T_s_const

%token T_neq       "<>"
%token T_ge        ">="
%token T_le        "<="
%token T_assign    ":="

%nonassoc '=' '<' '>' T_neq T_le T_ge 
%left '+' '-' "or"
%left '*' '/' "div" "mod" "and"
%right "not"
%right UPLUS UMINUS
%left '^'
%right '@'
%left '[' ']'

%type<std::unique_ptr<Program>>     program
%type<std::unique_ptr<Body>>        body
%type<std::unique_ptr<Block>>       block
%type<std::unique_ptr<Local>>       local
%type<std::unique_ptr<Local_list>>  local_list
%type<std::unique_ptr<Header>>      header
%type<std::unique_ptr<Formal>>      formal
%type<std::unique_ptr<Formal_list>> formal_list
%type<std::unique_ptr<Stmt>>        stmt
%type<std::unique_ptr<Stmt>>        stmt_notempty
%type<std::unique_ptr<Stmt_list>>   stmt_list
%type<std::unique_ptr<Expr>>        expr
%type<std::unique_ptr<Expr_list>>   expr_list
%type<std::unique_ptr<TypeNode>>    type
%type<std::unique_ptr<Var_list>>    var_list
%type<std::unique_ptr<Id_list>>     id_list
%type<std::unique_ptr<CallExpr>>    call

%expect 1

%%

program :
  "program" T_id ';' body '.'       { ast = std::make_unique<Program>($2, $4); }
;

body :
  local_list block                  { $$ = std::make_unique<Body>($1, $2); }
;

local_list:
  /* nothing */                     { $$ = std::make_unique<Local_list>(); }
| local_list local                  { $$ = $1; $$->append($2); }
;

var_list :
  id_list ':' type ';'                             { $$ = std::make_unique<Var_list>($1, $3); }
| var_list id_list ':' type ';'                    { $$ = $1; $$->append($2, $4); }
;

local :
  "var" var_list                    { $$ = std::make_unique<VarDec>($2); }
| "label" id_list ';'               { $$ = std::make_unique<Label>($2); }
| header ';' body ';'               { $$ = std::make_unique<FuncDef>($1, $3); }
| "forward" header ';'              { $$ = std::make_unique<Forward>($2); }
;

header :
  "procedure" T_id '(' formal_list ')'                  { $$ = std::make_unique<Proc>($2, $4); }
| "procedure" T_id '(' ')'                              { $$ = std::make_unique<Proc>($2); }
| "function" T_id '(' formal_list ')' ':' type          { $$ = std::make_unique<Func>($2, $4, $7); }
| "function" T_id '(' ')' ':' type                      { $$ = std::make_unique<Func>($2, $6); }
;

formal_list :
  formal                            { $$ = std::make_unique<Formal_list>($1); }
| formal_list ';' formal            { $$ = $1; $$->append($3); }
;

formal :
  "var" id_list ':' type       { $$ = std::make_unique<Formal>(true, $2, $4); }
| id_list ':' type             { $$ = std::make_unique<Formal>(false, $1, $3); }
;

id_list :
  T_id                              { $$ = std::make_unique<Id_list>($1); }
| id_list ',' T_id                  { $$ = $1; $$->append($3); }
;

type :
  "integer"                             { $$ = std::make_unique<DataType>(D_type::INT); }
| "real"                                { $$ = std::make_unique<DataType>(D_type::REAL); }
| "boolean"                             { $$ = std::make_unique<DataType>(D_type::BOOL); }
| "char"                                { $$ = std::make_unique<DataType>(D_type::CHAR); }
| "array" '[' T_d_const ']' "of" type   { $$ = std::make_unique<Array>($6, $3); }
| "array" "of" type                     { $$ = std::make_unique<Array>($3); }
| '^' type                              { $$ = std::make_unique<Pointer>($2); }
;

block :
  "begin" "end"                     { $$ = std::make_unique<Block>(); }
| "begin" stmt_list "end"           { $$ = std::make_unique<Block>($2); }
;

stmt_list :
  stmt_notempty                     { $$ = std::make_unique<Stmt_list>($1); }
| stmt_list ';' stmt_notempty       { $$ = $1; $$->append($3); }
;

stmt :
  /* nothing */                     { $$ = std::make_unique<Empty>(); }
| expr ":=" expr                    { $$ = std::make_unique<Assign>($1, $3); }
| block                             { $$ = $1; }
| call                              { $$ = std::make_unique<CallStmt>($1); }
| "if" expr "then" stmt "else" stmt { $$ = std::make_unique<If>($2, $4, $6); }
| "if" expr "then" stmt             { $$ = std::make_unique<If>($2, $4); }
| "while" expr "do" stmt            { $$ = std::make_unique<While>($2, $4); }
| T_id ':' stmt                     { $$ = std::make_unique<Label_stmt>($1, $3); }
| "goto" T_id                       { $$ = std::make_unique<Goto>($2); }
| "return"                          { $$ = std::make_unique<Return>(); }
| "new" '[' expr ']' expr           { $$ = std::make_unique<Mem>($5, $3); }
| "new" expr                        { $$ = std::make_unique<Mem>($2); }
| "dispose" '[' ']' expr            { $$ = std::make_unique<Free>($4, true); }
| "dispose" expr                    { $$ = std::make_unique<Free>($2, false); }
;

stmt_notempty :
  expr ":=" expr                    { $$ = std::make_unique<Assign>($1, $3); }
| block                             { $$ = $1; }
| call                              { $$ = std::make_unique<CallStmt>($1); }
| "if" expr "then" stmt "else" stmt { $$ = std::make_unique<If>($2, $4, $6); }
| "if" expr "then" stmt             { $$ = std::make_unique<If>($2, $4); }
| "while" expr "do" stmt            { $$ = std::make_unique<While>($2, $4); }
| T_id ':' stmt                     { $$ = std::make_unique<Label_stmt>($1, $3); }
| "goto" T_id                       { $$ = std::make_unique<Goto>($2); }
| "return"                          { $$ = std::make_unique<Return>(); }
| "new" '[' expr ']' expr           { $$ = std::make_unique<Mem>($5, $3); }
| "new" expr                        { $$ = std::make_unique<Mem>($2); }
| "dispose" '[' ']' expr            { $$ = std::make_unique<Free>($4, true); }
| "dispose" expr                    { $$ = std::make_unique<Free>($2, false); }
;

expr_list:
  expr                          { $$ = std::make_unique<Expr_list>($1); }
| expr_list ',' expr            { $$ = $1; $$->append($3); }
;

expr:
  T_id                          { $$ = std::make_unique<Id>($1); }
| "result"                      { $$ = std::make_unique<Result>(); }
| T_s_const                     { $$ = std::make_unique<ConstString>($1); }
| expr '[' expr ']'             { $$ = std::make_unique<Array_elem>($1, $3); }
| expr '^'                      { $$ = std::make_unique<Deref>($1); }
| '(' expr ')'                  { $$ = $2; }
|  T_d_const                    { $$ = std::make_unique<ConstInt>($1); }
| "true"                        { $$ = std::make_unique<ConstBool>(true); }
| "false"                       { $$ = std::make_unique<ConstBool>(false); }
| T_r_const                     { $$ = std::make_unique<ConstReal>($1); }
| T_c_const                     { $$ = std::make_unique<ConstChar>($1); }
| "nil"                         { $$ = std::make_unique<Nil>(); }
| call                          { $$ = $1; }
| '@' expr                      { $$ = std::make_unique<Ref>($2); }
| "not" expr                    { $$ = std::make_unique<UnOp>(OpType::NOT, $2); }
| '+' expr      %prec UPLUS     { $$ = std::make_unique<UnOp>(OpType::PLUS, $2); }
| '-' expr      %prec UMINUS    { $$ = std::make_unique<UnOp>(OpType::MINUS, $2); }
| expr '+' expr                 { $$ = std::make_unique<BinOp>($1, OpType::PLUS, $3); }
| expr '-' expr                 { $$ = std::make_unique<BinOp>($1, OpType::MINUS, $3); }
| expr '*' expr                 { $$ = std::make_unique<BinOp>($1, OpType::MULT, $3); }
| expr '/' expr                 { $$ = std::make_unique<BinOp>($1, OpType::DIV_SYM, $3); }
| expr "div" expr               { $$ = std::make_unique<BinOp>($1, OpType::DIV, $3); }
| expr "mod" expr               { $$ = std::make_unique<BinOp>($1, OpType::MOD, $3); }
| expr "or" expr                { $$ = std::make_unique<BinOp>($1, OpType::OR, $3); } 
| expr "and" expr               { $$ = std::make_unique<BinOp>($1, OpType::AND, $3); }
| expr '=' expr                 { $$ = std::make_unique<BinOp>($1, OpType::EQ, $3); }
| expr "<>" expr                { $$ = std::make_unique<BinOp>($1, OpType::NEQ, $3); }
| expr '<' expr                 { $$ = std::make_unique<BinOp>($1, OpType::LE, $3); }
| expr "<=" expr                { $$ = std::make_unique<BinOp>($1, OpType::LE_EQ, $3); }
| expr '>' expr                 { $$ = std::make_unique<BinOp>($1, OpType::GR, $3); }
| expr ">=" expr                { $$ = std::make_unique<BinOp>($1, OpType::GR_EQ, $3); }
;

call :
  T_id '(' expr_list ')'        { $$ = std::make_unique<CallExpr>($1, $3); }
| T_id '(' ')'                  { $$ = std::make_unique<CallExpr>($1); }
;

%%

void yy::parser::error(const location_type &l, const std::string &m)  {
    std::cerr << "\033[91mError: " << m << " at line "<< l.begin.line << "\033[0m" << std::endl;
    std::exit(1);
}

static std::string exe_dir() { //handle linking from different dir
    char buf[4096];
    ssize_t n = readlink("/proc/self/exe", buf, sizeof(buf) - 1);
    if(n <= 0) return "."; //non linux
    buf[n] = '\0';
    return std::string(dirname(buf));
}

enum Mode {IR, ASM, EXE};

int process(Mode mode, bool optimize, const char *output, const char *filename)  {
    bool from_file = false;
    if(filename == nullptr || strcmp(filename, "-") == 0) { yyin = stdin; }
    else {
        yyin = fopen(filename, "r");
        if(yyin == nullptr) {
            perror(filename);
            return 1;
        }
        from_file = true;
        yyrestart(yyin);
    }

    yy::parser p;
    int result = p.parse();
    if(result == 0) {
        ast->sem_analyze();
        ast->compile_to_LLVM_IR(optimize);
        switch(mode) {
            case IR: ast->printIR(llvm::outs()); break;
            case ASM: {
                std::error_code EC;
                llvm::raw_fd_ostream f("/tmp/pcl_tmp.imm", EC); //create tmp for llc and then rm
                ast->printIR(f);
                f.close();
                system("llc /tmp/pcl_tmp.imm -o -");
                remove("/tmp/pcl_tmp.imm");
                break;
            }
            case EXE: {
                std::string name = filename;
                name = name.substr(0, name.rfind('.')); //remove .pcl
                std::error_code EC;
                llvm::raw_fd_ostream f(name + ".imm", EC);
                AST::printIR(f);
                f.close();

                system(("llc -relocation-model=pic " + name + ".imm -o " + name + ".asm").c_str());
                system(("clang " + name + ".asm -o " + std::string(output) + " -L" + exe_dir() + " -lpcl -lm").c_str());
                break;
            }
        }
    }
    if(from_file) fclose(yyin);
    return result;
}

int main(int argc, char **argv) {
    Mode mode = EXE;
    bool optimize = false;
    const char *output = "a.out";
    int named_files = 0;

    for (int i=1; i<argc; ++i) {
    if (argv[i][0] == '-')
      switch (argv[i][1]) {
        case 'O': optimize = true; continue;
        case 'f': mode = ASM; continue;
        case 'i': mode = IR; continue;
        case 'o': output = argv[++i]; continue;
      }
    ++named_files;
    int result = process(mode, optimize, output, argv[i]);
    if (result != 0) return result;
  }
  if (named_files == 0) process(mode, optimize, output, nullptr);
}
