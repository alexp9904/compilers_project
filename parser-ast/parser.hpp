/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_PARSER_HPP_INCLUDED
# define YY_YY_PARSER_HPP_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif
/* "%code requires" blocks.  */
#line 1 "parser.y"

    #include "ast.hpp"

#line 53 "parser.hpp"

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    T_and = 258,                   /* "and"  */
    T_array = 259,                 /* "array"  */
    T_begin = 260,                 /* "begin"  */
    T_boolean = 261,               /* "boolean"  */
    T_char = 262,                  /* "char"  */
    T_dispose = 263,               /* "dispose"  */
    T_div = 264,                   /* "div"  */
    T_do = 265,                    /* "do"  */
    T_else = 266,                  /* "else"  */
    T_end = 267,                   /* "end"  */
    T_false = 268,                 /* "false"  */
    T_forward = 269,               /* "forward"  */
    T_function = 270,              /* "function"  */
    T_goto = 271,                  /* "goto"  */
    T_if = 272,                    /* "if"  */
    T_integer = 273,               /* "integer"  */
    T_label = 274,                 /* "label"  */
    T_mod = 275,                   /* "mod"  */
    T_new = 276,                   /* "new"  */
    T_nil = 277,                   /* "nil"  */
    T_not = 278,                   /* "not"  */
    T_of = 279,                    /* "of"  */
    T_or = 280,                    /* "or"  */
    T_procedure = 281,             /* "procedure"  */
    T_program = 282,               /* "program"  */
    T_real = 283,                  /* "real"  */
    T_result = 284,                /* "result"  */
    T_return = 285,                /* "return"  */
    T_then = 286,                  /* "then"  */
    T_true = 287,                  /* "true"  */
    T_var = 288,                   /* "var"  */
    T_while = 289,                 /* "while"  */
    T_id = 290,                    /* T_id  */
    T_d_const = 291,               /* T_d_const  */
    T_c_const = 292,               /* T_c_const  */
    T_r_const = 293,               /* T_r_const  */
    T_s_const = 294,               /* T_s_const  */
    T_neq = 295,                   /* "<>"  */
    T_ge = 296,                    /* ">="  */
    T_le = 297,                    /* "<="  */
    T_assign = 298,                /* ":="  */
    UPLUS = 299,                   /* UPLUS  */
    UMINUS = 300                   /* UMINUS  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 83 "parser.y"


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


#line 143 "parser.hpp"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_PARSER_HPP_INCLUDED  */
