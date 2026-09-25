%top{
#include "parser.hpp"

#define YY_DECL yy::parser::symbol_type yylex()
}

%option warn noyywrap nodefault nounput yylineno
%option header-file="lexer.hpp"
%option outfile="lexer.cpp"

%{
#include <iostream>
#include <memory>
#include <string>
#include "ast.hpp"

static yy::location loc;

#define YY_USER_ACTION loc.columns(yyleng);

std::string formatString(const char *c, int len) {
    std::string formatted;
    for(int i=1; i<len-1; ++i) {
        if(c[i] != '\\') { formatted += c[i]; continue; }

        i++;
        switch(c[i]) {
            case 'n':  formatted += '\n'; break;
            case 't':  formatted += '\t'; break;
            case 'r':  formatted += '\r'; break;
            case '0':  formatted += '\0'; break;
            case '\\': formatted += '\\'; break;
            case '\'': formatted += '\''; break;
            case '\"': formatted += '\"'; break;

            default: break;
        }
    }
    return formatted;
}

%}

%x COMMENT

D [0-9]
L [A-Za-z]

%%

%{
loc.step();
%}

"and"       { return yy::parser::make_T_and(loc); }
"array"     { return yy::parser::make_T_array(loc); }
"begin"     { return yy::parser::make_T_begin(loc); }
"boolean"   { return yy::parser::make_T_boolean(loc); }
"char"      { return yy::parser::make_T_char(loc); }
"dispose"   { return yy::parser::make_T_dispose(loc); }
"div"       { return yy::parser::make_T_div(loc); }
"do"        { return yy::parser::make_T_do(loc); }
"else"      { return yy::parser::make_T_else(loc); }
"end"       { return yy::parser::make_T_end(loc); }
"false"     { return yy::parser::make_T_false(loc); }
"forward"   { return yy::parser::make_T_forward(loc); }
"function"  { return yy::parser::make_T_function(loc); }
"goto"      { return yy::parser::make_T_goto(loc); }
"if"        { return yy::parser::make_T_if(loc); }
"integer"   { return yy::parser::make_T_integer(loc); }
"label"     { return yy::parser::make_T_label(loc); }
"mod"       { return yy::parser::make_T_mod(loc); }
"new"       { return yy::parser::make_T_new(loc); }
"nil"       { return yy::parser::make_T_nil(loc); }
"not"       { return yy::parser::make_T_not(loc); }
"of"        { return yy::parser::make_T_of(loc); }
"or"        { return yy::parser::make_T_or(loc); }
"procedure" { return yy::parser::make_T_procedure(loc); }
"program"   { return yy::parser::make_T_program(loc); }
"real"      { return yy::parser::make_T_real(loc); }
"result"    { return yy::parser::make_T_result(loc); }
"return"    { return yy::parser::make_T_return(loc); }
"then"      { return yy::parser::make_T_then(loc); }
"true"      { return yy::parser::make_T_true(loc); }
"var"       { return yy::parser::make_T_var(loc); }
"while"     { return yy::parser::make_T_while(loc); }

{L}({L}|{D}|_)*     { return yy::parser::make_T_id(yytext, loc); }

{D}+                { return yy::parser::make_T_d_const(atoi(yytext), loc); }

[ \t\r]+            { loc.step(); }
\n                  { loc.lines(yyleng); loc.step(); }

"(*"                { BEGIN(COMMENT); }
<COMMENT>"*)"       { BEGIN(INITIAL); }
<COMMENT>\n         { loc.lines(yyleng); loc.step(); }
<COMMENT>"*"        { /* nothing */ }
<COMMENT>[^*\n]+    { loc.step(); }

"<>"                { return yy::parser::make_T_neq(loc); }

"<="                { return yy::parser::make_T_le(loc); }

">="                { return yy::parser::make_T_ge(loc); }

":="                { return yy::parser::make_T_assign(loc); }

[\=\>\<\+\-\*\/\^\@\;\.\(\)\:\,\[\]] { return yy::parser::symbol_type(yytext[0], loc); }

{D}+(\.{D}+((e|E)(\-|\+)?{D}+)?)     { return yy::parser::make_T_r_const(atof(yytext), loc); }

\'([^\\\'\"\n]|\\[ntr0\\\'\"])\'     { return yy::parser::make_T_c_const(formatString(yytext, yyleng)[0], loc); }

\"([^\\\'\"\n]|\\[ntr0\\\'\"])*\"    { return yy::parser::make_T_s_const(formatString(yytext, yyleng), loc); }

.                   { fprintf(stderr, "\033[91mIllegal character %c at line %d\033[0m\n", yytext[0], yylineno); exit(1);}

<<EOF>>             { return yy::parser::make_YYEOF(loc); }

%%
