%{
include <cstdio>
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

%token T_id 
%token T_d_const
%token T_c_const
%token T_r_const
%token T_s_const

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

%expect 1

%%

program :
  "program" T_id ';' body '.'
;

body :
  local_list block
;

local_list:
  /* nothing */
| local_list local
;

var_list :
  T_id id_list ':' type ';'
| var_list T_id id_list ':' type ';'

local :
  "var" var_list
| "label" T_id id_list ';'
| header ';' body ';'
| "forward" header ';'
;

header :
  "procedure" T_id '(' formal formal_list ')'
| "procedure" T_id '(' ')'
| "function" T_id '(' formal formal_list ')' ':' type
| "function" T_id '(' ')' ':' type
;

formal_list :
  /* nothing */
| formal_list ';' formal
;

formal :
  "var" T_id id_list ':' type
| T_id id_list ':' type
;

id_list :
  /* nothing */
| id_list ',' T_id
;

type :
  "integer"
| "real"
| "boolean"
| "char"
| "array" '[' T_d_const ']' "of" type
| "array" "of" type
| '^' type
;

block :
  "begin" stmt stmt_list "end"
;

stmt_list :
  /* nothing */
| stmt_list ';' stmt
;

stmt :
  /* nothing */
| l_value ":=" expr
| block
| call
| "if" expr "then" stmt "else" stmt
| "if" expr "then" stmt
| "while" expr "do" stmt
| T_id ':' stmt
| "goto" T_id
| "return"
| "new" '[' expr ']' l_value
| "new" l_value
| "dispose" '[' ']' l_value
| "dispose" l_value
;

expr_list:
  /* nothing */
| expr_list ',' expr
;

expr:
  l_value
| r_value
;

l_value :
  T_id
| "result"
| T_s_const
| l_value '[' expr ']'
| expr '^'
| '(' l_value ')'
;

r_value :
  T_d_const
| "true"
| "false"
| T_r_const
| T_c_const
| '(' r_value ')'
| "nil"
| call
| '@' l_value
| "not" expr
| '+' expr      %prec UPLUS
| '-' expr      %prec UMINUS
| expr '+' expr
| expr '-' expr
| expr '*' expr
| expr '/' expr
| expr "div" expr
| expr "mod" expr
| expr "or" expr
| expr "and" expr
| expr '=' expr
| expr "<>" expr
| expr '<' expr
| expr "<=" expr
| expr '>' expr
| expr ">=" expr
;

call :
  T_id '(' expr expr_list ')'
| T_id '(' ')'
;

%%

int main() {
    int result = yyparse();

    if(result == 0)
        printf("Successful parsing\n");

    return result;
}
