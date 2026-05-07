%code requires {
    #include "ast.hpp"
}

%{
#include <cstdio>
#include "ast.hpp"
#include "lexer.hpp"
#include "parser.hpp"
%}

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

%token<var> T_id
%token<integer> T_d_const
%token<character> T_c_const
%token<real> T_r_const
%token<var> T_s_const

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

%type<program>      program
%type<body>         body
%type<block>        block
%type<local>        local
%type<local_list>   local_list
%type<header>       header
%type<formal>       formal
%type<formal_list>  formal_list
%type<stmt>         stmt
%type<stmt>         stmt_notempty
%type<stmt_list>    stmt_list
%type<expr>         expr
%type<expr_list>    expr_list
%type<type>         type
%type<var_list>     var_list
%type<id_list>      id_list
%type<call>         call

%union {

    //variables
    int integer;
    double real;
    char character;
    char *var;

    //structure
    Program *program;
    Body *body;
    Block *block;
    Local *local;
    Local_list *local_list;
    Header *header;
    Formal *formal;
    Formal_list *formal_list;
    Stmt *stmt;
    Stmt_list *stmt_list;
    Expr *expr;
    Expr_list *expr_list;
    Type *type;
    Var_list *var_list;
    Id_list *id_list;
    CallExpr *call;

}

%expect 1

%%

program :
  "program" T_id ';' body '.'       { $$ = new Program($2, $4); std::cout << "AST: " << *$$ << std::endl; }
;

body :
  local_list block                  { $$ = new Body($1, $2); }
;

local_list:
  /* nothing */                     { $$ = new Local_list(); }
| local_list local                  { $1->append($2); $$ = $1; }
;

var_list :
  id_list ':' type ';'                             { $$ = new Var_list($1, $3); }
| var_list id_list ':' type ';'                    { $1->append($2, $4); $$ = $1; }
;

local :
  "var" var_list                    { $$ = new VarDec($2); }
| "label" id_list ';'               { $$ = new Label($2); }
| header ';' body ';'               { $$ = new FuncDef($1, $3); }
| "forward" header ';'              { $$ = new Forward($2); }
;

header :
  "procedure" T_id '(' formal_list ')'                  { $$ = new Proc($2, $4); }
| "procedure" T_id '(' ')'                              { $$ = new Proc($2); }
| "function" T_id '(' formal_list ')' ':' type          { $$ = new Func($2, $4, $7); }
| "function" T_id '(' ')' ':' type                      { $$ = new Func($2, $6); }
;

formal_list :
  formal                            { $$ = new Formal_list($1); }
| formal_list ';' formal            { $1->append($3); $$ = $1; }
;

formal :
  "var" id_list ':' type       { $$ = new Formal(true, $2, $4); }
| id_list ':' type             { $$ = new Formal(false, $1, $3); }
;

id_list :
  T_id                              { $$ = new Id_list($1); }
| id_list ',' T_id                  { $1->append($3); $$ = $1; }
;

type :
  "integer"                             { $$ = new DataType(D_type::INT); }
| "real"                                { $$ = new DataType(D_type::REAL); }
| "boolean"                             { $$ = new DataType(D_type::BOOL); }
| "char"                                { $$ = new DataType(D_type::CHAR); }
| "array" '[' T_d_const ']' "of" type   { $$ = new Array($6, $3); }
| "array" "of" type                     { $$ = new Array($3); }
| '^' type                              { $$ = new Pointer($2); }
;

block :
  "begin" "end"                     { $$ = new Block(); }
| "begin" stmt_list "end"           { $$ = new Block($2); }
;

stmt_list :
  stmt_notempty                     { $$ = new Stmt_list($1); }
| stmt_list ';' stmt_notempty       { $1->append($3); $$ = $1; }
;

stmt :
  /* nothing */                     { $$ = new Empty(); }
| expr ":=" expr                    { $$ = new Assign($1, $3); }
| block                             { $$ = $1; }
| call                              { $$ = new CallStmt($1); }
| "if" expr "then" stmt "else" stmt { $$ = new If($2, $4, $6); }
| "if" expr "then" stmt             { $$ = new If($2, $4); }
| "while" expr "do" stmt            { $$ = new While($2, $4); }
| T_id ':' stmt                     { $$ = new Label_stmt($1, $3); }
| "goto" T_id                       { $$ = new Goto($2); }
| "return"                          { $$ = new Return(); }
| "new" '[' expr ']' expr           { $$ = new Mem($3, $5); }
| "new" expr                        { $$ = new Mem($2); }
| "dispose" '[' ']' expr            { $$ = new Free($4); }
| "dispose" expr                    { $$ = new Free($2); }
;

stmt_notempty :
  expr ":=" expr                    { $$ = new Assign($1, $3); }
| block                             { $$ = $1; }
| call                              { $$ = new CallStmt($1); }
| "if" expr "then" stmt "else" stmt { $$ = new If($2, $4, $6); }
| "if" expr "then" stmt             { $$ = new If($2, $4); }
| "while" expr "do" stmt            { $$ = new While($2, $4); }
| T_id ':' stmt                     { $$ = new Label_stmt($1, $3); }
| "goto" T_id                       { $$ = new Goto($2); }
| "return"                          { $$ = new Return(); }
| "new" '[' expr ']' expr           { $$ = new Mem($3, $5); }
| "new" expr                        { $$ = new Mem($2); }
| "dispose" '[' ']' expr            { $$ = new Free($4); }
| "dispose" expr                    { $$ = new Free($2); }
;

expr_list:
  expr                          { $$ = new Expr_list($1); }
| expr_list ',' expr            { $1->append($3); $$ = $1; }
;

expr:
  T_id                          { $$ = new Id($1); }
| "result"                      { $$ = new Result(); }
| T_s_const                     { $$ = new ConstString($1); }
| expr '[' expr ']'             { $$ = new Array_elem($1, $3); }
| expr '^'                      { $$ = new Deref($1); }
| '(' expr ')'                  { $$ = $2; }
|  T_d_const                    { $$ = new ConstInt($1); }
| "true"                        { $$ = new ConstBool(true); }
| "false"                       { $$ = new ConstBool(false); }
| T_r_const                     { $$ = new ConstReal($1); }
| T_c_const                     { $$ = new ConstChar($1); }
| "nil"                         { $$ = new Nil(); }
| call                          { $$ = $1; }
| '@' expr                      { $$ = new Ref($2); }
| "not" expr                    { $$ = new UnOp(OpType::NOT, $2); }
| '+' expr      %prec UPLUS     { $$ = new UnOp(OpType::PLUS, $2); }
| '-' expr      %prec UMINUS    { $$ = new UnOp(OpType::MINUS, $2); }
| expr '+' expr                 { $$ = new BinOp($1, OpType::PLUS, $3); }
| expr '-' expr                 { $$ = new BinOp($1, OpType::MINUS, $3); }
| expr '*' expr                 { $$ = new BinOp($1, OpType::MULT, $3); }
| expr '/' expr                 { $$ = new BinOp($1, OpType::DIV_SYM, $3); }
| expr "div" expr               { $$ = new BinOp($1, OpType::DIV, $3); }
| expr "mod" expr               { $$ = new BinOp($1, OpType::MOD, $3); }
| expr "or" expr                { $$ = new BinOp($1, OpType::OR, $3); } 
| expr "and" expr               { $$ = new BinOp($1, OpType::AND, $3); }
| expr '=' expr                 { $$ = new BinOp($1, OpType::EQ, $3); }
| expr "<>" expr                { $$ = new BinOp($1, OpType::NEQ, $3); }
| expr '<' expr                 { $$ = new BinOp($1, OpType::LE, $3); }
| expr "<=" expr                { $$ = new BinOp($1, OpType::LE_EQ, $3); }
| expr '>' expr                 { $$ = new BinOp($1, OpType::GR, $3); }
| expr ">=" expr                { $$ = new BinOp($1, OpType::GR_EQ, $3); }
;

call :
  T_id '(' expr_list ')'        { $$ = new CallExpr($1, $3); }
| T_id '(' ')'                  { $$ = new CallExpr($1); }
;

%%

void yyerror(const char *msg)  {
    fprintf(stderr, "\033[91mError: %s at line %d\033[0m\n", msg, yylineno);
    exit(1);
}

int main() {
    int result = yyparse();

    if(result == 0)
        printf("Successful parsing\n");

    return result;
}
