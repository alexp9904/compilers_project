%{
#include <cstdio>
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
%token<op> T_assign    ":="

%nonassoc<op> '=' '<' '>' T_neq T_le T_ge 
%left<op> '+' '-' "or"
%left<op> '*' '/' "div" "mod" "and"
%right<op> "not"
%right<op> UPLUS UMINUS
%left<op> '^'
%right<op> '@'
%left<op> '[' ']'

%type<program> program
%type<block> block
%type<local> local
%type<header> header
%type<formal> formal
%type<stmt> stmt
%type<expr> expr
%type<type> type

%union {

    //variables
    int integer;
    double real;
    char character;
    char *var;

    //structure
    Program *program;
    Block *block;
    Local *local;
    Header *header;
    Formal *formal;
    Stmt *stmt;
    Expr *expr;
    Type *type;

    //operators
    char *op;
}

%expect 1

%%

program :
  "program" T_id ';' body '.'       { $$ = new Program($2, $4); }
;

body :
  local_list block                  { $$ = new Block($1, $2); }
;

local_list:
  /* nothing */                     { $$ = new Local_list(); }
| local_list local                  { $1->append($2); $$ = $1; }
;

var_list :
  T_id id_list ':' type ';'                             { $$ = new Var_list(); $2->append($1); $$->append($2, $4); }
| var_list T_id id_list ':' type ';'                    { $3->append($2); $1->append($3, $5); $$ = $1; }
;

local :
  "var" var_list                    { $$ = $2; }
| "label" T_id id_list ';'          { $3->append($2); $$ = new Label($3); }
| header ';' body ';'               { $$ = new Header($1, $3); }
| "forward" header ';'              { $$ = new Forward($2); }
;

header :
  "procedure" T_id '(' formal formal_list ')'           { $5->append($4); $$ = new Proc($2, $5); }
| "procedure" T_id '(' ')'                              { $$ = new Proc($2); }
| "function" T_id '(' formal formal_list ')' ':' type   { $5->append($4); $$ = new Func($2, $5, $8); }
| "function" T_id '(' ')' ':' type                      { $$ = new Func($2, $6); }
;

formal_list :
  /* nothing */                     { $$ = new Formal_list(); }
| formal_list ';' formal            { $1->append($3); $$ = $1; }
;

formal :
  "var" T_id id_list ':' type       { $3->append($2); $$ = new Formal(true, $3, $5); }
| T_id id_list ':' type             { $2->append($1); $$ = new Formal(false, $2, $4); } 
;

id_list :
  /* nothing */                     { $$ = new Id_list(); }
| id_list ',' T_id                  { $1->append($3); $$ = $1; }
;

type :
  "integer"                             { $$ = new Type("integer"); }
| "real"                                { $$ = new Type("real"); }
| "boolean"                             { $$ = new Type("boolean"); } 
| "char"                                { $$ = new Type("char"); }
| "array" '[' T_d_const ']' "of" type   { $$ = new Array($3, $6); }
| "array" "of" type                     { $$ = new Array($3); }
| '^' type                              { $$ = new Pointer($2); }
;

block :
  "begin" stmt stmt_list "end"      { $3->append($2); $$ = new Block($3); }
;

stmt_list :
  /* nothing */                     { $$ = new Stmt_list(); }
| stmt_list ';' stmt_notempty       { $1->append($3); $$ = $1; }
;

stmt :
  /* nothing */
| expr ":=" expr                    { $$ = new Assign($1, $3); }
| block                             { $$ = $1; }
| call                              { $$ = $1; }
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
| block                             { $$ = new Block(); }
| call                              { $$ = new Call(); }
| "if" expr "then" stmt "else" stmt { $$ = new If($2, $4, $6); }
| "if" expr "then" stmt             { $$ = new If($2, $4); }
| "while" expr "do" stmt            { $$ = new While($2, $4); }
| T_id ':' stmt                     { $$ = new Label($1, $3); }
| "goto" T_id                       { $$ = new Goto($2); }
| "return"                          { $$ = new Return(); }
| "new" '[' expr ']' expr           { $$ = new Mem($3, $5); }
| "new" expr                        { $$ = new Mem($2); }
| "dispose" '[' ']' expr            { $$ = new Free($4); }
| "dispose" expr                    { $$ = new Free($2); }
;

expr_list:
  /* nothing */                 { $$ = new Expr_list(); }
| expr_list ',' expr            { $1->append($3); $$ = $1; }
;

expr:
  T_id                          { $$ = new Id($1); }
| "result"                      { $$ = new Result(); }
| T_s_const                     { $$ = new Const($1); }
| expr '[' expr ']'             { $$ = new Array_elem($1, $3); }
| expr '^'                      { $$ = new Deref($1); }
| '(' expr ')'                  { $$ = $2; }
|  T_d_const                    { $$ = new Const($1); }
| "true"                        { $$ = new BoolConst("true"); }
| "false"                       { $$ = new BoolConst("false"); }
| T_r_const                     { $$ = new Const($1); }
| T_c_const                     { $$ = new Const($1); }
| "nil"                         { $$ = new Nil(); }
| call                          { $$ = new Call(); }
| '@' expr                      { $$ = new Ref($2); }
| "not" expr                    { $$ = new UnOp("not", $2); }
| '+' expr      %prec UPLUS     { $$ = new UnOp('+', $2); }
| '-' expr      %prec UMINUS    { $$ = new UnOp('-', $2); }
| expr '+' expr                 { $$ = new BinOp($1, '+', $3); }
| expr '-' expr                 { $$ = new BinOp($1, '-', $3); }
| expr '*' expr                 { $$ = new BinOp($1, '*', $3); }
| expr '/' expr                 { $$ = new BinOp($1, '/'; $3); }
| expr "div" expr               { $$ = new BinOp($1, "div", $3); }
| expr "mod" expr               { $$ = new BinOp($1, "mod", $3); }
| expr "or" expr                { $$ = new BinOp($1, "or", $3); } 
| expr "and" expr               { $$ = new BinOp($1, "and", $3); }
| expr '=' expr                 { $$ = new BinOp($1, '=', $3); }
| expr "<>" expr                { $$ = new BinOp($1, "<>", $3); }
| expr '<' expr                 { $$ = new BinOp($1, '<', $3); }
| expr "<=" expr                { $$ = new BinOp($1, "<=", $3); }
| expr '>' expr                 { $$ = new BinOp($1, '>', $3); }
| expr ">=" expr                { $$ = new BinOp($1, ">=", $3); }
;

call :
  T_id '(' expr expr_list ')'   { $4->append($3); $$ = new Call($1, $4); }
| T_id '(' ')'                  { $$ = new Call($1); }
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
