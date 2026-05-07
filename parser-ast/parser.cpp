/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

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

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 5 "parser.y"

#include <cstdio>
#include "ast.hpp"
#include "lexer.hpp"
#include "parser.hpp"

#line 78 "parser.cpp"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "parser.hpp"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_T_and = 3,                      /* "and"  */
  YYSYMBOL_T_array = 4,                    /* "array"  */
  YYSYMBOL_T_begin = 5,                    /* "begin"  */
  YYSYMBOL_T_boolean = 6,                  /* "boolean"  */
  YYSYMBOL_T_char = 7,                     /* "char"  */
  YYSYMBOL_T_dispose = 8,                  /* "dispose"  */
  YYSYMBOL_T_div = 9,                      /* "div"  */
  YYSYMBOL_T_do = 10,                      /* "do"  */
  YYSYMBOL_T_else = 11,                    /* "else"  */
  YYSYMBOL_T_end = 12,                     /* "end"  */
  YYSYMBOL_T_false = 13,                   /* "false"  */
  YYSYMBOL_T_forward = 14,                 /* "forward"  */
  YYSYMBOL_T_function = 15,                /* "function"  */
  YYSYMBOL_T_goto = 16,                    /* "goto"  */
  YYSYMBOL_T_if = 17,                      /* "if"  */
  YYSYMBOL_T_integer = 18,                 /* "integer"  */
  YYSYMBOL_T_label = 19,                   /* "label"  */
  YYSYMBOL_T_mod = 20,                     /* "mod"  */
  YYSYMBOL_T_new = 21,                     /* "new"  */
  YYSYMBOL_T_nil = 22,                     /* "nil"  */
  YYSYMBOL_T_not = 23,                     /* "not"  */
  YYSYMBOL_T_of = 24,                      /* "of"  */
  YYSYMBOL_T_or = 25,                      /* "or"  */
  YYSYMBOL_T_procedure = 26,               /* "procedure"  */
  YYSYMBOL_T_program = 27,                 /* "program"  */
  YYSYMBOL_T_real = 28,                    /* "real"  */
  YYSYMBOL_T_result = 29,                  /* "result"  */
  YYSYMBOL_T_return = 30,                  /* "return"  */
  YYSYMBOL_T_then = 31,                    /* "then"  */
  YYSYMBOL_T_true = 32,                    /* "true"  */
  YYSYMBOL_T_var = 33,                     /* "var"  */
  YYSYMBOL_T_while = 34,                   /* "while"  */
  YYSYMBOL_T_id = 35,                      /* T_id  */
  YYSYMBOL_T_d_const = 36,                 /* T_d_const  */
  YYSYMBOL_T_c_const = 37,                 /* T_c_const  */
  YYSYMBOL_T_r_const = 38,                 /* T_r_const  */
  YYSYMBOL_T_s_const = 39,                 /* T_s_const  */
  YYSYMBOL_T_neq = 40,                     /* "<>"  */
  YYSYMBOL_T_ge = 41,                      /* ">="  */
  YYSYMBOL_T_le = 42,                      /* "<="  */
  YYSYMBOL_T_assign = 43,                  /* ":="  */
  YYSYMBOL_44_ = 44,                       /* '='  */
  YYSYMBOL_45_ = 45,                       /* '<'  */
  YYSYMBOL_46_ = 46,                       /* '>'  */
  YYSYMBOL_47_ = 47,                       /* '+'  */
  YYSYMBOL_48_ = 48,                       /* '-'  */
  YYSYMBOL_49_ = 49,                       /* '*'  */
  YYSYMBOL_50_ = 50,                       /* '/'  */
  YYSYMBOL_UPLUS = 51,                     /* UPLUS  */
  YYSYMBOL_UMINUS = 52,                    /* UMINUS  */
  YYSYMBOL_53_ = 53,                       /* '^'  */
  YYSYMBOL_54_ = 54,                       /* '@'  */
  YYSYMBOL_55_ = 55,                       /* '['  */
  YYSYMBOL_56_ = 56,                       /* ']'  */
  YYSYMBOL_57_ = 57,                       /* ';'  */
  YYSYMBOL_58_ = 58,                       /* '.'  */
  YYSYMBOL_59_ = 59,                       /* ':'  */
  YYSYMBOL_60_ = 60,                       /* '('  */
  YYSYMBOL_61_ = 61,                       /* ')'  */
  YYSYMBOL_62_ = 62,                       /* ','  */
  YYSYMBOL_YYACCEPT = 63,                  /* $accept  */
  YYSYMBOL_program = 64,                   /* program  */
  YYSYMBOL_body = 65,                      /* body  */
  YYSYMBOL_local_list = 66,                /* local_list  */
  YYSYMBOL_var_list = 67,                  /* var_list  */
  YYSYMBOL_local = 68,                     /* local  */
  YYSYMBOL_header = 69,                    /* header  */
  YYSYMBOL_formal_list = 70,               /* formal_list  */
  YYSYMBOL_formal = 71,                    /* formal  */
  YYSYMBOL_id_list = 72,                   /* id_list  */
  YYSYMBOL_type = 73,                      /* type  */
  YYSYMBOL_block = 74,                     /* block  */
  YYSYMBOL_stmt_list = 75,                 /* stmt_list  */
  YYSYMBOL_stmt = 76,                      /* stmt  */
  YYSYMBOL_stmt_notempty = 77,             /* stmt_notempty  */
  YYSYMBOL_expr_list = 78,                 /* expr_list  */
  YYSYMBOL_expr = 79,                      /* expr  */
  YYSYMBOL_call = 80                       /* call  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  4
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   842

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  63
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  18
/* YYNRULES -- Number of rules.  */
#define YYNRULES  94
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  205

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   300


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
      60,    61,    49,    47,    62,    48,    58,    50,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    59,    57,
      45,    44,    46,     2,    54,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    55,     2,    56,    53,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    51,
      52
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   116,   116,   120,   124,   125,   129,   130,   134,   135,
     136,   137,   141,   142,   143,   144,   148,   149,   153,   154,
     158,   159,   163,   164,   165,   166,   167,   168,   169,   173,
     174,   178,   179,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     216,   217,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,   231,   232,   233,   234,   235,   236,   237,   238,
     239,   240,   241,   242,   243,   244,   245,   246,   247,   248,
     249,   250,   251,   255,   256
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "\"and\"", "\"array\"",
  "\"begin\"", "\"boolean\"", "\"char\"", "\"dispose\"", "\"div\"",
  "\"do\"", "\"else\"", "\"end\"", "\"false\"", "\"forward\"",
  "\"function\"", "\"goto\"", "\"if\"", "\"integer\"", "\"label\"",
  "\"mod\"", "\"new\"", "\"nil\"", "\"not\"", "\"of\"", "\"or\"",
  "\"procedure\"", "\"program\"", "\"real\"", "\"result\"", "\"return\"",
  "\"then\"", "\"true\"", "\"var\"", "\"while\"", "T_id", "T_d_const",
  "T_c_const", "T_r_const", "T_s_const", "\"<>\"", "\">=\"", "\"<=\"",
  "\":=\"", "'='", "'<'", "'>'", "'+'", "'-'", "'*'", "'/'", "UPLUS",
  "UMINUS", "'^'", "'@'", "'['", "']'", "';'", "'.'", "':'", "'('", "')'",
  "','", "$accept", "program", "body", "local_list", "var_list", "local",
  "header", "formal_list", "formal", "id_list", "type", "block",
  "stmt_list", "stmt", "stmt_notempty", "expr_list", "expr", "call", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-80)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-50)

#define yytable_value_is_error(Yyn) \
  ((Yyn) == YYTABLE_NINF)

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      23,   -27,    20,   -31,   -80,   -80,    28,   103,   -80,   188,
      -1,     5,    68,    74,    68,   -80,    55,   -80,   672,   -80,
     -80,    81,   782,   701,   -80,   782,   -80,   -80,   -80,   782,
      22,   -80,   -80,   -80,   -80,   782,   782,   782,   782,   -80,
      -8,   -80,   368,    -3,    62,    64,   -80,   -30,    65,    68,
     -17,   -80,    67,     1,   596,   -80,   -80,   416,   782,   596,
      45,   434,   224,   652,    45,    45,    73,   137,   -80,   260,
     782,   782,   782,   782,   782,   782,   782,   782,   782,   782,
     782,   782,   782,   782,   782,   -80,   782,   -80,     0,   -80,
      95,    78,   -15,     6,    76,   782,   224,   284,   224,   728,
      99,   782,   755,   -80,   782,    46,   -80,   -80,   482,    -5,
     -80,    53,   596,   -80,   -80,    45,    45,    45,    82,   614,
     614,   614,   596,   614,   614,   614,    82,    82,    45,    45,
     302,    68,    79,   -20,   -80,    -4,   -80,   -80,   -18,     6,
     -19,   -80,   -80,   -80,   -80,     6,    85,   -80,   596,   133,
     782,   -80,    89,   596,   -80,   530,   782,   596,   548,   224,
     782,   -80,   782,   -80,    31,     6,    13,    88,     6,   -80,
      91,     6,   115,   -80,   -80,   224,   596,   782,   224,   350,
     224,   -80,   596,   596,     6,   -80,   -80,     6,   -80,   -80,
     -80,    96,   -80,   596,   143,   782,   -80,   -80,   -80,   132,
     224,   596,     6,   -80,   -80
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     1,     4,     0,     0,     2,     0,
       0,     0,     0,     0,     0,     5,     0,     3,     0,    29,
      70,     0,     0,     0,    73,     0,    63,    55,    69,     0,
      62,    68,    72,    71,    64,     0,     0,     0,     0,    48,
       0,    31,     0,    74,     0,     0,    20,     0,     0,     8,
       0,     4,    62,     0,    59,    74,    54,     0,     0,    57,
      76,     0,    33,     0,    77,    78,    75,     0,    30,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    66,     0,    11,     0,     9,
       0,     0,     0,     0,     0,     0,    33,     0,    33,     0,
       0,     0,     0,    42,     0,    62,    35,    53,     0,    74,
      94,     0,    60,    67,    32,    86,    83,    84,    85,    88,
      92,    90,    47,    87,    89,    91,    79,    80,    81,    82,
       0,     0,     0,     0,    16,     0,    21,    13,     0,     0,
       0,    24,    25,    22,    23,     0,     0,    10,    58,    51,
       0,    52,     0,    46,    41,     0,     0,    44,     0,    33,
       0,    93,     0,    65,     0,     0,     0,     0,     0,    12,
       0,     0,     0,    28,     6,    33,    56,     0,    33,     0,
      33,    40,    34,    61,     0,    15,    17,     0,    19,     7,
      27,     0,    50,    45,    38,     0,    39,    18,    14,     0,
      33,    43,     0,    37,    26
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -80,   -80,   107,   -80,   -80,   -80,   149,    69,    -2,   -11,
     -61,    14,   -80,   -79,    92,   -80,    -7,    -9
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     2,     6,     7,    49,    15,    16,   133,   134,   135,
     146,   106,    40,   107,    41,   111,   108,    55
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      43,    47,    42,    50,    68,   171,   -36,   -36,     3,   -49,
     140,    54,   141,   142,    11,    57,    59,   149,    60,   151,
       4,    17,    61,    39,   143,    13,     5,    89,    64,    65,
      66,    67,    90,   131,   144,    46,   172,   166,    92,   166,
      45,   167,    93,   169,   139,    90,   131,    90,    46,    69,
       1,    97,   -36,   109,   -49,   168,   112,    95,    90,   145,
      43,   132,    42,   115,   116,   117,   118,   119,   120,   121,
     122,   123,   124,   125,   126,   127,   128,   129,   170,   130,
     181,    62,    63,    39,   173,    70,     8,   109,   148,   109,
     184,    71,   153,    90,   155,   157,   192,   158,    85,   194,
      86,   196,    72,    46,   185,   159,    63,   188,     9,    48,
     190,   131,    51,    46,   161,   162,    56,    10,    11,    87,
     164,   203,    12,   197,    88,    91,   198,    63,    86,    13,
     136,    83,    84,   147,   154,    85,    14,    86,   165,   137,
      70,   204,   174,   176,   175,   177,    71,   187,   189,   179,
     109,   191,   199,   182,   200,   183,   202,    72,    94,    44,
     138,   114,    73,     0,   186,     0,   109,     0,     0,   109,
     193,   109,     0,     0,     0,     0,     0,    74,    75,    76,
       0,    78,    79,    80,    81,    82,    83,    84,   201,     0,
      85,   109,    86,     9,     0,     0,    18,     0,   113,     0,
      19,    20,     0,     0,    21,    22,     0,     0,     0,    23,
      24,    25,     0,     0,     0,     0,     0,    26,    27,     0,
      28,     0,    29,    30,    31,    32,    33,    34,     0,     9,
       0,     0,    99,     0,     0,    35,    36,    20,     0,     0,
     100,   101,    37,     0,     0,   102,    24,    25,    38,     0,
       0,     0,     0,    26,   103,     0,    28,     0,   104,   105,
      31,    32,    33,    34,     0,     9,     0,     0,    18,     0,
       0,    35,    36,    20,     0,     0,    21,    22,    37,     0,
       0,    23,    24,    25,    38,     0,     0,    70,     0,    26,
      27,     0,    28,    71,    29,    30,    31,    32,    33,    34,
       0,     0,     0,     0,    72,    70,     0,    35,    36,    73,
       0,    71,     0,     0,    37,     0,     0,     0,     0,     0,
      38,     0,    72,     0,    74,    75,    76,    73,    78,    79,
      80,    81,    82,    83,    84,     0,     0,    85,     0,    86,
     150,     0,    74,    75,    76,     0,    78,    79,    80,    81,
      82,    83,    84,    70,     0,    85,     0,    86,   163,    71,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      72,    70,     0,     0,     0,    73,     0,    71,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    72,     0,
      74,    75,    76,    73,    78,    79,    80,    81,    82,    83,
      84,     0,     0,    85,     0,    86,   195,     0,    74,    75,
      76,    77,    78,    79,    80,    81,    82,    83,    84,    70,
       0,    85,     0,    86,     0,    71,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    72,    70,     0,     0,
       0,    73,     0,    71,    98,     0,     0,    96,     0,     0,
       0,     0,     0,     0,    72,     0,    74,    75,    76,    73,
      78,    79,    80,    81,    82,    83,    84,     0,     0,    85,
       0,    86,     0,     0,    74,    75,    76,     0,    78,    79,
      80,    81,    82,    83,    84,    70,     0,    85,     0,    86,
       0,    71,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    72,     0,     0,     0,     0,    73,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    74,    75,    76,   160,    78,    79,    80,    81,
      82,    83,    84,    70,     0,    85,     0,    86,     0,    71,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      72,    70,     0,     0,     0,    73,     0,    71,   180,     0,
       0,   178,     0,     0,     0,     0,     0,     0,    72,     0,
      74,    75,    76,    73,    78,    79,    80,    81,    82,    83,
      84,     0,     0,    85,     0,    86,     0,     0,    74,    75,
      76,     0,    78,    79,    80,    81,    82,    83,    84,    70,
       0,    85,     0,    86,     0,    71,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    72,    70,     0,     0,
       0,    73,     0,    71,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    72,     0,    74,    75,    76,    73,
      78,    79,    80,    81,    82,    83,    84,     0,     0,    85,
       0,    86,     0,     0,   -50,   -50,   -50,     0,   -50,   -50,
     -50,    81,    82,    83,    84,    20,     0,    85,     0,    86,
       0,     0,     0,     0,    24,    25,     0,     0,     0,     0,
       0,    26,     0,     0,    28,    20,     0,    52,    31,    32,
      33,    34,     0,     0,    24,    25,     0,     0,     0,    35,
      36,    26,     0,     0,    28,     0,    37,    52,    31,    32,
      33,    34,    38,   110,    20,     0,     0,     0,     0,    35,
      36,     0,     0,    24,    25,     0,    37,    53,     0,     0,
      26,     0,    38,    28,     0,     0,    52,    31,    32,    33,
      34,    20,     0,     0,     0,     0,     0,     0,    35,    36,
      24,    25,     0,     0,     0,    37,    58,    26,     0,     0,
      28,    38,     0,    52,    31,    32,    33,    34,    20,     0,
       0,     0,     0,     0,     0,    35,    36,    24,    25,     0,
       0,     0,    37,   152,    26,     0,     0,    28,    38,     0,
      52,    31,    32,    33,    34,    20,     0,     0,     0,     0,
       0,     0,    35,    36,    24,    25,     0,     0,     0,    37,
     156,    26,     0,     0,    28,    38,     0,    52,    31,    32,
      33,    34,     0,     0,     0,     0,     0,     0,     0,    35,
      36,     0,     0,     0,     0,     0,    37,     0,     0,     0,
       0,     0,    38
};

static const yytype_int16 yycheck[] =
{
       9,    12,     9,    14,    12,    24,    11,    12,    35,    12,
       4,    18,     6,     7,    15,    22,    23,    96,    25,    98,
       0,     7,    29,     9,    18,    26,    57,    57,    35,    36,
      37,    38,    62,    33,    28,    35,    55,    57,    49,    57,
      35,    61,    59,    61,    59,    62,    33,    62,    35,    57,
      27,    58,    57,    62,    57,    59,    63,    56,    62,    53,
      69,    61,    69,    70,    71,    72,    73,    74,    75,    76,
      77,    78,    79,    80,    81,    82,    83,    84,   139,    86,
     159,    59,    60,    69,   145,     3,    58,    96,    95,    98,
      59,     9,    99,    62,   101,   102,   175,   104,    53,   178,
      55,   180,    20,    35,   165,    59,    60,   168,     5,    35,
     171,    33,    57,    35,    61,    62,    35,    14,    15,    57,
     131,   200,    19,   184,    60,    60,   187,    60,    55,    26,
      35,    49,    50,    57,    35,    53,    33,    55,    59,    61,
       3,   202,    57,   150,    11,    56,     9,    59,    57,   156,
     159,    36,    56,   160,    11,   162,    24,    20,    51,    10,
      91,    69,    25,    -1,   166,    -1,   175,    -1,    -1,   178,
     177,   180,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,
      -1,    44,    45,    46,    47,    48,    49,    50,   195,    -1,
      53,   200,    55,     5,    -1,    -1,     8,    -1,    61,    -1,
      12,    13,    -1,    -1,    16,    17,    -1,    -1,    -1,    21,
      22,    23,    -1,    -1,    -1,    -1,    -1,    29,    30,    -1,
      32,    -1,    34,    35,    36,    37,    38,    39,    -1,     5,
      -1,    -1,     8,    -1,    -1,    47,    48,    13,    -1,    -1,
      16,    17,    54,    -1,    -1,    21,    22,    23,    60,    -1,
      -1,    -1,    -1,    29,    30,    -1,    32,    -1,    34,    35,
      36,    37,    38,    39,    -1,     5,    -1,    -1,     8,    -1,
      -1,    47,    48,    13,    -1,    -1,    16,    17,    54,    -1,
      -1,    21,    22,    23,    60,    -1,    -1,     3,    -1,    29,
      30,    -1,    32,     9,    34,    35,    36,    37,    38,    39,
      -1,    -1,    -1,    -1,    20,     3,    -1,    47,    48,    25,
      -1,     9,    -1,    -1,    54,    -1,    -1,    -1,    -1,    -1,
      60,    -1,    20,    -1,    40,    41,    42,    25,    44,    45,
      46,    47,    48,    49,    50,    -1,    -1,    53,    -1,    55,
      56,    -1,    40,    41,    42,    -1,    44,    45,    46,    47,
      48,    49,    50,     3,    -1,    53,    -1,    55,    56,     9,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      20,     3,    -1,    -1,    -1,    25,    -1,     9,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,
      40,    41,    42,    25,    44,    45,    46,    47,    48,    49,
      50,    -1,    -1,    53,    -1,    55,    56,    -1,    40,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    50,     3,
      -1,    53,    -1,    55,    -1,     9,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    20,     3,    -1,    -1,
      -1,    25,    -1,     9,    10,    -1,    -1,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    20,    -1,    40,    41,    42,    25,
      44,    45,    46,    47,    48,    49,    50,    -1,    -1,    53,
      -1,    55,    -1,    -1,    40,    41,    42,    -1,    44,    45,
      46,    47,    48,    49,    50,     3,    -1,    53,    -1,    55,
      -1,     9,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    20,    -1,    -1,    -1,    -1,    25,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    50,     3,    -1,    53,    -1,    55,    -1,     9,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      20,     3,    -1,    -1,    -1,    25,    -1,     9,    10,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,
      40,    41,    42,    25,    44,    45,    46,    47,    48,    49,
      50,    -1,    -1,    53,    -1,    55,    -1,    -1,    40,    41,
      42,    -1,    44,    45,    46,    47,    48,    49,    50,     3,
      -1,    53,    -1,    55,    -1,     9,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    20,     3,    -1,    -1,
      -1,    25,    -1,     9,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    20,    -1,    40,    41,    42,    25,
      44,    45,    46,    47,    48,    49,    50,    -1,    -1,    53,
      -1,    55,    -1,    -1,    40,    41,    42,    -1,    44,    45,
      46,    47,    48,    49,    50,    13,    -1,    53,    -1,    55,
      -1,    -1,    -1,    -1,    22,    23,    -1,    -1,    -1,    -1,
      -1,    29,    -1,    -1,    32,    13,    -1,    35,    36,    37,
      38,    39,    -1,    -1,    22,    23,    -1,    -1,    -1,    47,
      48,    29,    -1,    -1,    32,    -1,    54,    35,    36,    37,
      38,    39,    60,    61,    13,    -1,    -1,    -1,    -1,    47,
      48,    -1,    -1,    22,    23,    -1,    54,    55,    -1,    -1,
      29,    -1,    60,    32,    -1,    -1,    35,    36,    37,    38,
      39,    13,    -1,    -1,    -1,    -1,    -1,    -1,    47,    48,
      22,    23,    -1,    -1,    -1,    54,    55,    29,    -1,    -1,
      32,    60,    -1,    35,    36,    37,    38,    39,    13,    -1,
      -1,    -1,    -1,    -1,    -1,    47,    48,    22,    23,    -1,
      -1,    -1,    54,    55,    29,    -1,    -1,    32,    60,    -1,
      35,    36,    37,    38,    39,    13,    -1,    -1,    -1,    -1,
      -1,    -1,    47,    48,    22,    23,    -1,    -1,    -1,    54,
      55,    29,    -1,    -1,    32,    60,    -1,    35,    36,    37,
      38,    39,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    47,
      48,    -1,    -1,    -1,    -1,    -1,    54,    -1,    -1,    -1,
      -1,    -1,    60
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    27,    64,    35,     0,    57,    65,    66,    58,     5,
      14,    15,    19,    26,    33,    68,    69,    74,     8,    12,
      13,    16,    17,    21,    22,    23,    29,    30,    32,    34,
      35,    36,    37,    38,    39,    47,    48,    54,    60,    74,
      75,    77,    79,    80,    69,    35,    35,    72,    35,    67,
      72,    57,    35,    55,    79,    80,    35,    79,    55,    79,
      79,    79,    59,    60,    79,    79,    79,    79,    12,    57,
       3,     9,    20,    25,    40,    41,    42,    43,    44,    45,
      46,    47,    48,    49,    50,    53,    55,    57,    60,    57,
      62,    60,    72,    59,    65,    56,    31,    79,    10,     8,
      16,    17,    21,    30,    34,    35,    74,    76,    79,    80,
      61,    78,    79,    61,    77,    79,    79,    79,    79,    79,
      79,    79,    79,    79,    79,    79,    79,    79,    79,    79,
      79,    33,    61,    70,    71,    72,    35,    61,    70,    59,
       4,     6,     7,    18,    28,    53,    73,    57,    79,    76,
      56,    76,    55,    79,    35,    79,    55,    79,    79,    59,
      43,    61,    62,    56,    72,    59,    57,    61,    59,    61,
      73,    24,    55,    73,    57,    11,    79,    56,    31,    79,
      10,    76,    79,    79,    59,    73,    71,    59,    73,    57,
      73,    36,    76,    79,    76,    56,    76,    73,    73,    56,
      11,    79,    24,    76,    73
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    63,    64,    65,    66,    66,    67,    67,    68,    68,
      68,    68,    69,    69,    69,    69,    70,    70,    71,    71,
      72,    72,    73,    73,    73,    73,    73,    73,    73,    74,
      74,    75,    75,    76,    76,    76,    76,    76,    76,    76,
      76,    76,    76,    76,    76,    76,    76,    77,    77,    77,
      77,    77,    77,    77,    77,    77,    77,    77,    77,    77,
      78,    78,    79,    79,    79,    79,    79,    79,    79,    79,
      79,    79,    79,    79,    79,    79,    79,    79,    79,    79,
      79,    79,    79,    79,    79,    79,    79,    79,    79,    79,
      79,    79,    79,    80,    80
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     5,     2,     0,     2,     4,     5,     2,     3,
       4,     3,     5,     4,     7,     6,     1,     3,     4,     3,
       1,     3,     1,     1,     1,     1,     6,     3,     2,     2,
       3,     1,     3,     0,     3,     1,     1,     6,     4,     4,
       3,     2,     1,     5,     2,     4,     2,     3,     1,     1,
       6,     4,     4,     3,     2,     1,     5,     2,     4,     2,
       1,     3,     1,     1,     1,     4,     2,     3,     1,     1,
       1,     1,     1,     1,     1,     2,     2,     2,     2,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     4,     3
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* program: "program" T_id ';' body '.'  */
#line 116 "parser.y"
                                    { (yyval.program) = new Program((yyvsp[-3].var), (yyvsp[-1].body)); std::cout << "AST: " << *(yyval.program) << std::endl; }
#line 1404 "parser.cpp"
    break;

  case 3: /* body: local_list block  */
#line 120 "parser.y"
                                    { (yyval.body) = new Body((yyvsp[-1].local_list), (yyvsp[0].block)); }
#line 1410 "parser.cpp"
    break;

  case 4: /* local_list: %empty  */
#line 124 "parser.y"
                                    { (yyval.local_list) = new Local_list(); }
#line 1416 "parser.cpp"
    break;

  case 5: /* local_list: local_list local  */
#line 125 "parser.y"
                                    { (yyvsp[-1].local_list)->append((yyvsp[0].local)); (yyval.local_list) = (yyvsp[-1].local_list); }
#line 1422 "parser.cpp"
    break;

  case 6: /* var_list: id_list ':' type ';'  */
#line 129 "parser.y"
                                                   { (yyval.var_list) = new Var_list((yyvsp[-3].id_list), (yyvsp[-1].type)); }
#line 1428 "parser.cpp"
    break;

  case 7: /* var_list: var_list id_list ':' type ';'  */
#line 130 "parser.y"
                                                   { (yyvsp[-4].var_list)->append((yyvsp[-3].id_list), (yyvsp[-1].type)); (yyval.var_list) = (yyvsp[-4].var_list); }
#line 1434 "parser.cpp"
    break;

  case 8: /* local: "var" var_list  */
#line 134 "parser.y"
                                    { (yyval.local) = new VarDec((yyvsp[0].var_list)); }
#line 1440 "parser.cpp"
    break;

  case 9: /* local: "label" id_list ';'  */
#line 135 "parser.y"
                                    { (yyval.local) = new Label((yyvsp[-1].id_list)); }
#line 1446 "parser.cpp"
    break;

  case 10: /* local: header ';' body ';'  */
#line 136 "parser.y"
                                    { (yyval.local) = new FuncDef((yyvsp[-3].header), (yyvsp[-1].body)); }
#line 1452 "parser.cpp"
    break;

  case 11: /* local: "forward" header ';'  */
#line 137 "parser.y"
                                    { (yyval.local) = new Forward((yyvsp[-1].header)); }
#line 1458 "parser.cpp"
    break;

  case 12: /* header: "procedure" T_id '(' formal_list ')'  */
#line 141 "parser.y"
                                                        { (yyval.header) = new Proc((yyvsp[-3].var), (yyvsp[-1].formal_list)); }
#line 1464 "parser.cpp"
    break;

  case 13: /* header: "procedure" T_id '(' ')'  */
#line 142 "parser.y"
                                                        { (yyval.header) = new Proc((yyvsp[-2].var)); }
#line 1470 "parser.cpp"
    break;

  case 14: /* header: "function" T_id '(' formal_list ')' ':' type  */
#line 143 "parser.y"
                                                        { (yyval.header) = new Func((yyvsp[-5].var), (yyvsp[-3].formal_list), (yyvsp[0].type)); }
#line 1476 "parser.cpp"
    break;

  case 15: /* header: "function" T_id '(' ')' ':' type  */
#line 144 "parser.y"
                                                        { (yyval.header) = new Func((yyvsp[-4].var), (yyvsp[0].type)); }
#line 1482 "parser.cpp"
    break;

  case 16: /* formal_list: formal  */
#line 148 "parser.y"
                                    { (yyval.formal_list) = new Formal_list((yyvsp[0].formal)); }
#line 1488 "parser.cpp"
    break;

  case 17: /* formal_list: formal_list ';' formal  */
#line 149 "parser.y"
                                    { (yyvsp[-2].formal_list)->append((yyvsp[0].formal)); (yyval.formal_list) = (yyvsp[-2].formal_list); }
#line 1494 "parser.cpp"
    break;

  case 18: /* formal: "var" id_list ':' type  */
#line 153 "parser.y"
                               { (yyval.formal) = new Formal(true, (yyvsp[-2].id_list), (yyvsp[0].type)); }
#line 1500 "parser.cpp"
    break;

  case 19: /* formal: id_list ':' type  */
#line 154 "parser.y"
                               { (yyval.formal) = new Formal(false, (yyvsp[-2].id_list), (yyvsp[0].type)); }
#line 1506 "parser.cpp"
    break;

  case 20: /* id_list: T_id  */
#line 158 "parser.y"
                                    { (yyval.id_list) = new Id_list((yyvsp[0].var)); }
#line 1512 "parser.cpp"
    break;

  case 21: /* id_list: id_list ',' T_id  */
#line 159 "parser.y"
                                    { (yyvsp[-2].id_list)->append((yyvsp[0].var)); (yyval.id_list) = (yyvsp[-2].id_list); }
#line 1518 "parser.cpp"
    break;

  case 22: /* type: "integer"  */
#line 163 "parser.y"
                                        { (yyval.type) = new DataType(D_type::INT); }
#line 1524 "parser.cpp"
    break;

  case 23: /* type: "real"  */
#line 164 "parser.y"
                                        { (yyval.type) = new DataType(D_type::REAL); }
#line 1530 "parser.cpp"
    break;

  case 24: /* type: "boolean"  */
#line 165 "parser.y"
                                        { (yyval.type) = new DataType(D_type::BOOL); }
#line 1536 "parser.cpp"
    break;

  case 25: /* type: "char"  */
#line 166 "parser.y"
                                        { (yyval.type) = new DataType(D_type::CHAR); }
#line 1542 "parser.cpp"
    break;

  case 26: /* type: "array" '[' T_d_const ']' "of" type  */
#line 167 "parser.y"
                                        { (yyval.type) = new Array((yyvsp[0].type), (yyvsp[-3].integer)); }
#line 1548 "parser.cpp"
    break;

  case 27: /* type: "array" "of" type  */
#line 168 "parser.y"
                                        { (yyval.type) = new Array((yyvsp[0].type)); }
#line 1554 "parser.cpp"
    break;

  case 28: /* type: '^' type  */
#line 169 "parser.y"
                                        { (yyval.type) = new Pointer((yyvsp[0].type)); }
#line 1560 "parser.cpp"
    break;

  case 29: /* block: "begin" "end"  */
#line 173 "parser.y"
                                    { (yyval.block) = new Block(); }
#line 1566 "parser.cpp"
    break;

  case 30: /* block: "begin" stmt_list "end"  */
#line 174 "parser.y"
                                    { (yyval.block) = new Block((yyvsp[-1].stmt_list)); }
#line 1572 "parser.cpp"
    break;

  case 31: /* stmt_list: stmt_notempty  */
#line 178 "parser.y"
                                    { (yyval.stmt_list) = new Stmt_list((yyvsp[0].stmt)); }
#line 1578 "parser.cpp"
    break;

  case 32: /* stmt_list: stmt_list ';' stmt_notempty  */
#line 179 "parser.y"
                                    { (yyvsp[-2].stmt_list)->append((yyvsp[0].stmt)); (yyval.stmt_list) = (yyvsp[-2].stmt_list); }
#line 1584 "parser.cpp"
    break;

  case 33: /* stmt: %empty  */
#line 183 "parser.y"
                                    { (yyval.stmt) = new Empty(); }
#line 1590 "parser.cpp"
    break;

  case 34: /* stmt: expr ":=" expr  */
#line 184 "parser.y"
                                    { (yyval.stmt) = new Assign((yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 1596 "parser.cpp"
    break;

  case 35: /* stmt: block  */
#line 185 "parser.y"
                                    { (yyval.stmt) = (yyvsp[0].block); }
#line 1602 "parser.cpp"
    break;

  case 36: /* stmt: call  */
#line 186 "parser.y"
                                    { (yyval.stmt) = new CallStmt((yyvsp[0].call)); }
#line 1608 "parser.cpp"
    break;

  case 37: /* stmt: "if" expr "then" stmt "else" stmt  */
#line 187 "parser.y"
                                    { (yyval.stmt) = new If((yyvsp[-4].expr), (yyvsp[-2].stmt), (yyvsp[0].stmt)); }
#line 1614 "parser.cpp"
    break;

  case 38: /* stmt: "if" expr "then" stmt  */
#line 188 "parser.y"
                                    { (yyval.stmt) = new If((yyvsp[-2].expr), (yyvsp[0].stmt)); }
#line 1620 "parser.cpp"
    break;

  case 39: /* stmt: "while" expr "do" stmt  */
#line 189 "parser.y"
                                    { (yyval.stmt) = new While((yyvsp[-2].expr), (yyvsp[0].stmt)); }
#line 1626 "parser.cpp"
    break;

  case 40: /* stmt: T_id ':' stmt  */
#line 190 "parser.y"
                                    { (yyval.stmt) = new Label_stmt((yyvsp[-2].var), (yyvsp[0].stmt)); }
#line 1632 "parser.cpp"
    break;

  case 41: /* stmt: "goto" T_id  */
#line 191 "parser.y"
                                    { (yyval.stmt) = new Goto((yyvsp[0].var)); }
#line 1638 "parser.cpp"
    break;

  case 42: /* stmt: "return"  */
#line 192 "parser.y"
                                    { (yyval.stmt) = new Return(); }
#line 1644 "parser.cpp"
    break;

  case 43: /* stmt: "new" '[' expr ']' expr  */
#line 193 "parser.y"
                                    { (yyval.stmt) = new Mem((yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 1650 "parser.cpp"
    break;

  case 44: /* stmt: "new" expr  */
#line 194 "parser.y"
                                    { (yyval.stmt) = new Mem((yyvsp[0].expr)); }
#line 1656 "parser.cpp"
    break;

  case 45: /* stmt: "dispose" '[' ']' expr  */
#line 195 "parser.y"
                                    { (yyval.stmt) = new Free((yyvsp[0].expr)); }
#line 1662 "parser.cpp"
    break;

  case 46: /* stmt: "dispose" expr  */
#line 196 "parser.y"
                                    { (yyval.stmt) = new Free((yyvsp[0].expr)); }
#line 1668 "parser.cpp"
    break;

  case 47: /* stmt_notempty: expr ":=" expr  */
#line 200 "parser.y"
                                    { (yyval.stmt) = new Assign((yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 1674 "parser.cpp"
    break;

  case 48: /* stmt_notempty: block  */
#line 201 "parser.y"
                                    { (yyval.stmt) = (yyvsp[0].block); }
#line 1680 "parser.cpp"
    break;

  case 49: /* stmt_notempty: call  */
#line 202 "parser.y"
                                    { (yyval.stmt) = new CallStmt((yyvsp[0].call)); }
#line 1686 "parser.cpp"
    break;

  case 50: /* stmt_notempty: "if" expr "then" stmt "else" stmt  */
#line 203 "parser.y"
                                    { (yyval.stmt) = new If((yyvsp[-4].expr), (yyvsp[-2].stmt), (yyvsp[0].stmt)); }
#line 1692 "parser.cpp"
    break;

  case 51: /* stmt_notempty: "if" expr "then" stmt  */
#line 204 "parser.y"
                                    { (yyval.stmt) = new If((yyvsp[-2].expr), (yyvsp[0].stmt)); }
#line 1698 "parser.cpp"
    break;

  case 52: /* stmt_notempty: "while" expr "do" stmt  */
#line 205 "parser.y"
                                    { (yyval.stmt) = new While((yyvsp[-2].expr), (yyvsp[0].stmt)); }
#line 1704 "parser.cpp"
    break;

  case 53: /* stmt_notempty: T_id ':' stmt  */
#line 206 "parser.y"
                                    { (yyval.stmt) = new Label_stmt((yyvsp[-2].var), (yyvsp[0].stmt)); }
#line 1710 "parser.cpp"
    break;

  case 54: /* stmt_notempty: "goto" T_id  */
#line 207 "parser.y"
                                    { (yyval.stmt) = new Goto((yyvsp[0].var)); }
#line 1716 "parser.cpp"
    break;

  case 55: /* stmt_notempty: "return"  */
#line 208 "parser.y"
                                    { (yyval.stmt) = new Return(); }
#line 1722 "parser.cpp"
    break;

  case 56: /* stmt_notempty: "new" '[' expr ']' expr  */
#line 209 "parser.y"
                                    { (yyval.stmt) = new Mem((yyvsp[-2].expr), (yyvsp[0].expr)); }
#line 1728 "parser.cpp"
    break;

  case 57: /* stmt_notempty: "new" expr  */
#line 210 "parser.y"
                                    { (yyval.stmt) = new Mem((yyvsp[0].expr)); }
#line 1734 "parser.cpp"
    break;

  case 58: /* stmt_notempty: "dispose" '[' ']' expr  */
#line 211 "parser.y"
                                    { (yyval.stmt) = new Free((yyvsp[0].expr)); }
#line 1740 "parser.cpp"
    break;

  case 59: /* stmt_notempty: "dispose" expr  */
#line 212 "parser.y"
                                    { (yyval.stmt) = new Free((yyvsp[0].expr)); }
#line 1746 "parser.cpp"
    break;

  case 60: /* expr_list: expr  */
#line 216 "parser.y"
                                { (yyval.expr_list) = new Expr_list((yyvsp[0].expr)); }
#line 1752 "parser.cpp"
    break;

  case 61: /* expr_list: expr_list ',' expr  */
#line 217 "parser.y"
                                { (yyvsp[-2].expr_list)->append((yyvsp[0].expr)); (yyval.expr_list) = (yyvsp[-2].expr_list); }
#line 1758 "parser.cpp"
    break;

  case 62: /* expr: T_id  */
#line 221 "parser.y"
                                { (yyval.expr) = new Id((yyvsp[0].var)); }
#line 1764 "parser.cpp"
    break;

  case 63: /* expr: "result"  */
#line 222 "parser.y"
                                { (yyval.expr) = new Result(); }
#line 1770 "parser.cpp"
    break;

  case 64: /* expr: T_s_const  */
#line 223 "parser.y"
                                { (yyval.expr) = new ConstString((yyvsp[0].var)); }
#line 1776 "parser.cpp"
    break;

  case 65: /* expr: expr '[' expr ']'  */
#line 224 "parser.y"
                                { (yyval.expr) = new Array_elem((yyvsp[-3].expr), (yyvsp[-1].expr)); }
#line 1782 "parser.cpp"
    break;

  case 66: /* expr: expr '^'  */
#line 225 "parser.y"
                                { (yyval.expr) = new Deref((yyvsp[-1].expr)); }
#line 1788 "parser.cpp"
    break;

  case 67: /* expr: '(' expr ')'  */
#line 226 "parser.y"
                                { (yyval.expr) = (yyvsp[-1].expr); }
#line 1794 "parser.cpp"
    break;

  case 68: /* expr: T_d_const  */
#line 227 "parser.y"
                                { (yyval.expr) = new ConstInt((yyvsp[0].integer)); }
#line 1800 "parser.cpp"
    break;

  case 69: /* expr: "true"  */
#line 228 "parser.y"
                                { (yyval.expr) = new ConstBool(true); }
#line 1806 "parser.cpp"
    break;

  case 70: /* expr: "false"  */
#line 229 "parser.y"
                                { (yyval.expr) = new ConstBool(false); }
#line 1812 "parser.cpp"
    break;

  case 71: /* expr: T_r_const  */
#line 230 "parser.y"
                                { (yyval.expr) = new ConstReal((yyvsp[0].real)); }
#line 1818 "parser.cpp"
    break;

  case 72: /* expr: T_c_const  */
#line 231 "parser.y"
                                { (yyval.expr) = new ConstChar((yyvsp[0].character)); }
#line 1824 "parser.cpp"
    break;

  case 73: /* expr: "nil"  */
#line 232 "parser.y"
                                { (yyval.expr) = new Nil(); }
#line 1830 "parser.cpp"
    break;

  case 74: /* expr: call  */
#line 233 "parser.y"
                                { (yyval.expr) = (yyvsp[0].call); }
#line 1836 "parser.cpp"
    break;

  case 75: /* expr: '@' expr  */
#line 234 "parser.y"
                                { (yyval.expr) = new Ref((yyvsp[0].expr)); }
#line 1842 "parser.cpp"
    break;

  case 76: /* expr: "not" expr  */
#line 235 "parser.y"
                                { (yyval.expr) = new UnOp(OpType::NOT, (yyvsp[0].expr)); }
#line 1848 "parser.cpp"
    break;

  case 77: /* expr: '+' expr  */
#line 236 "parser.y"
                                { (yyval.expr) = new UnOp(OpType::PLUS, (yyvsp[0].expr)); }
#line 1854 "parser.cpp"
    break;

  case 78: /* expr: '-' expr  */
#line 237 "parser.y"
                                { (yyval.expr) = new UnOp(OpType::MINUS, (yyvsp[0].expr)); }
#line 1860 "parser.cpp"
    break;

  case 79: /* expr: expr '+' expr  */
#line 238 "parser.y"
                                { (yyval.expr) = new BinOp((yyvsp[-2].expr), OpType::PLUS, (yyvsp[0].expr)); }
#line 1866 "parser.cpp"
    break;

  case 80: /* expr: expr '-' expr  */
#line 239 "parser.y"
                                { (yyval.expr) = new BinOp((yyvsp[-2].expr), OpType::MINUS, (yyvsp[0].expr)); }
#line 1872 "parser.cpp"
    break;

  case 81: /* expr: expr '*' expr  */
#line 240 "parser.y"
                                { (yyval.expr) = new BinOp((yyvsp[-2].expr), OpType::MULT, (yyvsp[0].expr)); }
#line 1878 "parser.cpp"
    break;

  case 82: /* expr: expr '/' expr  */
#line 241 "parser.y"
                                { (yyval.expr) = new BinOp((yyvsp[-2].expr), OpType::DIV_SYM, (yyvsp[0].expr)); }
#line 1884 "parser.cpp"
    break;

  case 83: /* expr: expr "div" expr  */
#line 242 "parser.y"
                                { (yyval.expr) = new BinOp((yyvsp[-2].expr), OpType::DIV, (yyvsp[0].expr)); }
#line 1890 "parser.cpp"
    break;

  case 84: /* expr: expr "mod" expr  */
#line 243 "parser.y"
                                { (yyval.expr) = new BinOp((yyvsp[-2].expr), OpType::MOD, (yyvsp[0].expr)); }
#line 1896 "parser.cpp"
    break;

  case 85: /* expr: expr "or" expr  */
#line 244 "parser.y"
                                { (yyval.expr) = new BinOp((yyvsp[-2].expr), OpType::OR, (yyvsp[0].expr)); }
#line 1902 "parser.cpp"
    break;

  case 86: /* expr: expr "and" expr  */
#line 245 "parser.y"
                                { (yyval.expr) = new BinOp((yyvsp[-2].expr), OpType::AND, (yyvsp[0].expr)); }
#line 1908 "parser.cpp"
    break;

  case 87: /* expr: expr '=' expr  */
#line 246 "parser.y"
                                { (yyval.expr) = new BinOp((yyvsp[-2].expr), OpType::EQ, (yyvsp[0].expr)); }
#line 1914 "parser.cpp"
    break;

  case 88: /* expr: expr "<>" expr  */
#line 247 "parser.y"
                                { (yyval.expr) = new BinOp((yyvsp[-2].expr), OpType::NEQ, (yyvsp[0].expr)); }
#line 1920 "parser.cpp"
    break;

  case 89: /* expr: expr '<' expr  */
#line 248 "parser.y"
                                { (yyval.expr) = new BinOp((yyvsp[-2].expr), OpType::LE, (yyvsp[0].expr)); }
#line 1926 "parser.cpp"
    break;

  case 90: /* expr: expr "<=" expr  */
#line 249 "parser.y"
                                { (yyval.expr) = new BinOp((yyvsp[-2].expr), OpType::LE_EQ, (yyvsp[0].expr)); }
#line 1932 "parser.cpp"
    break;

  case 91: /* expr: expr '>' expr  */
#line 250 "parser.y"
                                { (yyval.expr) = new BinOp((yyvsp[-2].expr), OpType::GR, (yyvsp[0].expr)); }
#line 1938 "parser.cpp"
    break;

  case 92: /* expr: expr ">=" expr  */
#line 251 "parser.y"
                                { (yyval.expr) = new BinOp((yyvsp[-2].expr), OpType::GR_EQ, (yyvsp[0].expr)); }
#line 1944 "parser.cpp"
    break;

  case 93: /* call: T_id '(' expr_list ')'  */
#line 255 "parser.y"
                                { (yyval.call) = new CallExpr((yyvsp[-3].var), (yyvsp[-1].expr_list)); }
#line 1950 "parser.cpp"
    break;

  case 94: /* call: T_id '(' ')'  */
#line 256 "parser.y"
                                { (yyval.call) = new CallExpr((yyvsp[-2].var)); }
#line 1956 "parser.cpp"
    break;


#line 1960 "parser.cpp"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 259 "parser.y"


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
