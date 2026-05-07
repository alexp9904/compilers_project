%{
#include <cstring>
#include "ast.hpp"
#include "lexer.hpp"
#include "parser.hpp"
%}

%option noyywrap
%option yylineno

%x COMMENT

D [0-9]
L [A-Za-z]

%%

"and"       { return T_and; }
"array"     { return T_array; }
"begin"     { return T_begin; }
"boolean"   { return T_boolean; }
"char"      { return T_char; }
"dispose"   { return T_dispose; }
"div"       { return T_div; }
"do"        { return T_do; }
"else"      { return T_else; }
"end"       { return T_end; }
"false"     { return T_false; }
"forward"   { return T_forward; }
"function"  { return T_function; }
"goto"      { return T_goto; }
"if"        { return T_if; }
"integer"   { return T_integer; }
"label"     { return T_label; }
"mod"       { return T_mod; }
"new"       { return T_new; }
"nil"       { return T_nil; }
"not"       { return T_not; }
"of"        { return T_of; }
"or"        { return T_or; }
"procedure" { return T_procedure; }
"program"   { return T_program; }
"real"      { return T_real; }
"result"    { return T_result; }
"return"    { return T_return; }
"then"      { return T_then; }
"true"      { return T_true; }
"var"       { return T_var; }
"while"     { return T_while; }

{L}({L}|{D}|_)*     { yylval.var = strdup(yytext); return T_id; }

{D}+                { yylval.integer = atoi(yytext); return T_d_const; }

[ \t\r]+            { /* nothing */ }
\n                  { /* nothing */ }

"(*"                { BEGIN(COMMENT); }
<COMMENT>"*)"       { BEGIN(INITIAL); }
<COMMENT>\n         { /* nothing */ }
<COMMENT>"*"        { /* nothing */ }
<COMMENT>[^*\n]+    { /* nothing */ }

"<>"                { return T_neq; }

"<="                { return T_le; }

">="                { return T_ge; }

":="                { return T_assign; }

[\=\>\<\+\-\*\/\^\@\;\.\(\)\:\,\[\]] { return yytext[0]; }

{D}+(\.{D}+((e|E)(\-|\+)?{D}+)?)     { yylval.real = atoi(yytext); return T_r_const; }

\'([^\\\'\"\n]|\\[ntr0\\\'\"])\'     { yylval.character = yytext[0]; return T_c_const; }

\"([^\\\'\"\n]|\\[ntr0\\\'\"])*\"    { yylval.var = strdup(yytext); return T_s_const; }

.                   { fprintf(stderr, "\033[91mIllegal character %c at line %d\033[0m\n", yytext[0], yylineno); exit(1);}

%%

