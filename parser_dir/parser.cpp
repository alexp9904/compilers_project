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
#line 1 "parser.y"

#include <cstdio>
#include "lexer.hpp"
#include "parser.hpp"

#line 77 "parser.cpp"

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
#define YYLAST   816

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  63
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  18
/* YYNRULES -- Number of rules.  */
#define YYNRULES  93
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  209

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
static const yytype_uint8 yyrline[] =
{
       0,    65,    65,    69,    72,    74,    78,    79,    82,    83,
      84,    85,    89,    90,    91,    92,    95,    97,   101,   102,
     105,   107,   111,   112,   113,   114,   115,   116,   117,   121,
     124,   126,   129,   131,   132,   133,   134,   135,   136,   137,
     138,   139,   140,   141,   142,   143,   147,   148,   149,   150,
     151,   152,   153,   154,   155,   156,   157,   158,   159,   161,
     163,   167,   168,   169,   170,   171,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   201,   202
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

#define YYPACT_NINF (-82)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-49)

#define yytable_value_is_error(Yyn) \
  ((Yyn) == YYTABLE_NINF)

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
       1,     9,    69,    23,   -82,   -82,    19,   148,   -82,   198,
      16,    57,    62,    73,    74,   -82,    53,   -82,   646,   -82,
      77,   756,   675,   -82,   756,   -82,   -82,   -82,   756,   -41,
     -82,   -82,   -82,   -82,   756,   756,   756,   756,   -82,   -82,
     342,    18,    56,    54,   -82,    64,   -82,    82,   -82,    65,
      66,   570,   -82,   -82,   390,   756,   570,   -19,   408,   198,
     626,   -19,   -19,    71,   152,    -6,   756,   756,   756,   756,
     756,   756,   756,   756,   756,   756,   756,   756,   756,   756,
     756,   -82,   756,   -82,   -22,   -25,   -18,    29,   -82,    76,
     756,   198,   258,   198,   -82,   -82,   570,   -82,   -82,   234,
     -19,   -19,   -19,    86,   588,   588,   588,   570,   588,   588,
     588,    86,    86,   -19,   -19,   276,    93,   -82,    72,   -82,
     -82,    95,   -82,   -82,    20,    37,   -82,   570,   123,   756,
     -82,    17,   702,   102,   756,   729,   -82,   756,    27,   -82,
     -82,   456,    13,   -82,   -82,    43,    20,   -45,   -82,    10,
     -15,   -82,   -82,   -82,   -82,    20,    81,    20,   198,   570,
     -82,   756,    84,   570,   -82,   504,   756,   570,   522,   198,
     756,    45,    20,   -82,    14,    83,   -82,    20,   107,   -82,
     -82,    87,   -82,   570,   756,   198,   324,   198,   -82,   570,
      20,   -82,   -82,    20,   -82,    89,   -82,   570,   137,   756,
     -82,   -82,   -82,   126,   198,   570,    20,   -82,   -82
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     1,     4,     0,     0,     2,    32,
       0,     0,     0,     0,     0,     5,     0,     3,     0,    69,
       0,     0,     0,    72,     0,    62,    41,    68,     0,    61,
      67,    71,    70,    63,     0,     0,     0,     0,    34,    30,
       0,    73,     0,     0,    20,     0,    20,     8,     4,    61,
       0,    45,    73,    40,     0,     0,    43,    75,     0,    32,
       0,    76,    77,    74,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    65,     0,    11,     0,     0,     0,     0,    20,     0,
       0,    32,     0,    32,    39,    93,    59,    66,    29,     0,
      85,    82,    83,    84,    87,    91,    89,    33,    86,    88,
      90,    78,    79,    80,    81,     0,     0,    20,     0,    16,
       9,     0,    13,    16,     0,     0,    10,    44,    37,     0,
      38,     0,     0,     0,     0,     0,    54,     0,    61,    47,
      31,     0,    73,    64,    20,     0,     0,     0,    21,     0,
       0,    24,    25,    22,    23,     0,     0,     0,    32,    42,
      92,     0,     0,    58,    53,     0,     0,    56,     0,    32,
       0,     0,     0,    15,     0,     0,    12,     0,     0,    28,
       6,     0,    36,    60,     0,    32,     0,    32,    52,    46,
       0,    19,    17,     0,    27,     0,     7,    57,    50,     0,
      51,    18,    14,     0,    32,    55,     0,    49,    26
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -82,   -82,   103,   -82,   -82,   -82,   144,    34,   -81,   -43,
     -74,    -5,   -82,   -58,   -82,   -82,   -14,    -9
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     2,     6,     7,    47,    15,    16,   147,   119,    85,
     156,    38,    65,    39,   140,   131,    40,    52
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      41,    94,    17,    87,    51,   123,    98,    54,    56,   177,
      57,   116,   174,   117,    58,   116,   175,   117,    59,    60,
      61,    62,    63,    64,   150,   -48,   151,   152,     1,   -35,
     -35,    11,   120,   128,    81,   130,    82,   121,   153,   118,
     178,    92,    13,   122,     3,   125,    96,   116,   154,   117,
      41,    99,   100,   101,   102,   103,   104,   105,   106,   107,
     108,   109,   110,   111,   112,   113,   114,   174,   115,     4,
     -48,   176,   173,   155,   145,   -35,   127,     8,   160,   161,
       5,   179,    41,   181,    41,   141,   169,    60,   124,    66,
     142,   121,    43,   192,   139,    67,   157,    44,   191,   121,
     182,   171,   172,   194,   190,   121,    68,   121,    45,    46,
      48,   188,    53,    83,    84,   159,   201,    88,   163,   202,
     165,   167,    90,   168,    86,    60,    82,   198,   144,   200,
     148,   146,   208,   126,   158,    79,    80,   164,   180,    81,
     184,    82,   193,   195,   196,   203,   207,   183,   204,    41,
     206,    89,   186,     9,    42,    66,   189,   149,     0,     0,
      41,    67,    10,    11,     0,     0,     0,    12,     0,     0,
     197,     0,    68,     0,    13,     0,    41,    69,    41,     0,
       0,    14,     0,     0,     0,   205,     0,     0,     0,     0,
       0,     0,    70,    71,    72,    41,    74,    75,    76,    77,
      78,    79,    80,     9,     0,    81,    18,    82,     0,     0,
       0,    19,     0,    97,    20,    21,     0,     0,     0,    22,
      23,    24,     0,     0,     0,     0,     0,    25,    26,     0,
      27,     0,    28,    29,    30,    31,    32,    33,     0,     9,
       0,     0,   132,     0,     0,    34,    35,    19,     0,     0,
     133,   134,    36,     0,     0,   135,    23,    24,    37,     0,
       0,    66,     0,    25,   136,     0,    27,    67,   137,   138,
      30,    31,    32,    33,     0,     0,     0,     0,    68,    66,
       0,    34,    35,    69,     0,    67,     0,     0,    36,     0,
       0,     0,     0,     0,    37,     0,    68,     0,    70,    71,
      72,    69,    74,    75,    76,    77,    78,    79,    80,     0,
       0,    81,     0,    82,   129,     0,    70,    71,    72,     0,
      74,    75,    76,    77,    78,    79,    80,    66,     0,    81,
       0,    82,   143,    67,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    68,    66,     0,     0,     0,    69,
       0,    67,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    68,     0,    70,    71,    72,    69,    74,    75,
      76,    77,    78,    79,    80,     0,     0,    81,     0,    82,
     199,     0,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    79,    80,    66,     0,    81,     0,    82,     0,    67,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      68,    66,     0,     0,     0,    69,     0,    67,    93,     0,
       0,    91,     0,     0,     0,     0,     0,     0,    68,     0,
      70,    71,    72,    69,    74,    75,    76,    77,    78,    79,
      80,     0,     0,    81,     0,    82,     0,     0,    70,    71,
      72,     0,    74,    75,    76,    77,    78,    79,    80,    66,
       0,    81,     0,    82,     0,    67,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    68,     0,     0,     0,
       0,    69,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    70,    71,    72,   170,
      74,    75,    76,    77,    78,    79,    80,    66,     0,    81,
       0,    82,     0,    67,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    68,    66,     0,     0,     0,    69,
       0,    67,   187,     0,     0,   185,     0,     0,     0,     0,
       0,     0,    68,     0,    70,    71,    72,    69,    74,    75,
      76,    77,    78,    79,    80,     0,     0,    81,     0,    82,
       0,     0,    70,    71,    72,     0,    74,    75,    76,    77,
      78,    79,    80,    66,     0,    81,     0,    82,     0,    67,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      68,    66,     0,     0,     0,    69,     0,    67,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    68,     0,
      70,    71,    72,    69,    74,    75,    76,    77,    78,    79,
      80,     0,     0,    81,     0,    82,     0,     0,   -49,   -49,
     -49,     0,   -49,   -49,   -49,    77,    78,    79,    80,    19,
       0,    81,     0,    82,     0,     0,     0,     0,    23,    24,
       0,     0,     0,     0,     0,    25,     0,     0,    27,    19,
       0,    49,    30,    31,    32,    33,     0,     0,    23,    24,
       0,     0,     0,    34,    35,    25,     0,     0,    27,     0,
      36,    49,    30,    31,    32,    33,    37,    95,    19,     0,
       0,     0,     0,    34,    35,     0,     0,    23,    24,     0,
      36,    50,     0,     0,    25,     0,    37,    27,     0,     0,
      49,    30,    31,    32,    33,    19,     0,     0,     0,     0,
       0,     0,    34,    35,    23,    24,     0,     0,     0,    36,
      55,    25,     0,     0,    27,    37,     0,    49,    30,    31,
      32,    33,    19,     0,     0,     0,     0,     0,     0,    34,
      35,    23,    24,     0,     0,     0,    36,   162,    25,     0,
       0,    27,    37,     0,    49,    30,    31,    32,    33,    19,
       0,     0,     0,     0,     0,     0,    34,    35,    23,    24,
       0,     0,     0,    36,   166,    25,     0,     0,    27,    37,
       0,    49,    30,    31,    32,    33,     0,     0,     0,     0,
       0,     0,     0,    34,    35,     0,     0,     0,     0,     0,
      36,     0,     0,     0,     0,     0,    37
};

static const yytype_int16 yycheck[] =
{
       9,    59,     7,    46,    18,    86,    12,    21,    22,    24,
      24,    33,    57,    35,    28,    33,    61,    35,    59,    60,
      34,    35,    36,    37,     4,    12,     6,     7,    27,    11,
      12,    15,    57,    91,    53,    93,    55,    62,    18,    61,
      55,    55,    26,    61,    35,    88,    60,    33,    28,    35,
      59,    57,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    79,    80,    57,    82,     0,
      57,    61,   146,    53,   117,    57,    90,    58,    61,    62,
      57,   155,    91,   157,    93,    99,    59,    60,    59,     3,
      99,    62,    35,   174,    99,     9,    59,    35,   172,    62,
     158,   144,    59,   177,    59,    62,    20,    62,    35,    35,
      57,   169,    35,    57,    60,   129,   190,    35,   132,   193,
     134,   135,    56,   137,    60,    60,    55,   185,    35,   187,
      35,    59,   206,    57,    11,    49,    50,    35,    57,    53,
      56,    55,    59,    36,    57,    56,   204,   161,    11,   158,
      24,    48,   166,     5,    10,     3,   170,   123,    -1,    -1,
     169,     9,    14,    15,    -1,    -1,    -1,    19,    -1,    -1,
     184,    -1,    20,    -1,    26,    -1,   185,    25,   187,    -1,
      -1,    33,    -1,    -1,    -1,   199,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,   204,    44,    45,    46,    47,
      48,    49,    50,     5,    -1,    53,     8,    55,    -1,    -1,
      -1,    13,    -1,    61,    16,    17,    -1,    -1,    -1,    21,
      22,    23,    -1,    -1,    -1,    -1,    -1,    29,    30,    -1,
      32,    -1,    34,    35,    36,    37,    38,    39,    -1,     5,
      -1,    -1,     8,    -1,    -1,    47,    48,    13,    -1,    -1,
      16,    17,    54,    -1,    -1,    21,    22,    23,    60,    -1,
      -1,     3,    -1,    29,    30,    -1,    32,     9,    34,    35,
      36,    37,    38,    39,    -1,    -1,    -1,    -1,    20,     3,
      -1,    47,    48,    25,    -1,     9,    -1,    -1,    54,    -1,
      -1,    -1,    -1,    -1,    60,    -1,    20,    -1,    40,    41,
      42,    25,    44,    45,    46,    47,    48,    49,    50,    -1,
      -1,    53,    -1,    55,    56,    -1,    40,    41,    42,    -1,
      44,    45,    46,    47,    48,    49,    50,     3,    -1,    53,
      -1,    55,    56,     9,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    20,     3,    -1,    -1,    -1,    25,
      -1,     9,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    20,    -1,    40,    41,    42,    25,    44,    45,
      46,    47,    48,    49,    50,    -1,    -1,    53,    -1,    55,
      56,    -1,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    50,     3,    -1,    53,    -1,    55,    -1,     9,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      20,     3,    -1,    -1,    -1,    25,    -1,     9,    10,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,
      40,    41,    42,    25,    44,    45,    46,    47,    48,    49,
      50,    -1,    -1,    53,    -1,    55,    -1,    -1,    40,    41,
      42,    -1,    44,    45,    46,    47,    48,    49,    50,     3,
      -1,    53,    -1,    55,    -1,     9,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,
      -1,    25,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    43,
      44,    45,    46,    47,    48,    49,    50,     3,    -1,    53,
      -1,    55,    -1,     9,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    20,     3,    -1,    -1,    -1,    25,
      -1,     9,    10,    -1,    -1,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    20,    -1,    40,    41,    42,    25,    44,    45,
      46,    47,    48,    49,    50,    -1,    -1,    53,    -1,    55,
      -1,    -1,    40,    41,    42,    -1,    44,    45,    46,    47,
      48,    49,    50,     3,    -1,    53,    -1,    55,    -1,     9,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      20,     3,    -1,    -1,    -1,    25,    -1,     9,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,
      40,    41,    42,    25,    44,    45,    46,    47,    48,    49,
      50,    -1,    -1,    53,    -1,    55,    -1,    -1,    40,    41,
      42,    -1,    44,    45,    46,    47,    48,    49,    50,    13,
      -1,    53,    -1,    55,    -1,    -1,    -1,    -1,    22,    23,
      -1,    -1,    -1,    -1,    -1,    29,    -1,    -1,    32,    13,
      -1,    35,    36,    37,    38,    39,    -1,    -1,    22,    23,
      -1,    -1,    -1,    47,    48,    29,    -1,    -1,    32,    -1,
      54,    35,    36,    37,    38,    39,    60,    61,    13,    -1,
      -1,    -1,    -1,    47,    48,    -1,    -1,    22,    23,    -1,
      54,    55,    -1,    -1,    29,    -1,    60,    32,    -1,    -1,
      35,    36,    37,    38,    39,    13,    -1,    -1,    -1,    -1,
      -1,    -1,    47,    48,    22,    23,    -1,    -1,    -1,    54,
      55,    29,    -1,    -1,    32,    60,    -1,    35,    36,    37,
      38,    39,    13,    -1,    -1,    -1,    -1,    -1,    -1,    47,
      48,    22,    23,    -1,    -1,    -1,    54,    55,    29,    -1,
      -1,    32,    60,    -1,    35,    36,    37,    38,    39,    13,
      -1,    -1,    -1,    -1,    -1,    -1,    47,    48,    22,    23,
      -1,    -1,    -1,    54,    55,    29,    -1,    -1,    32,    60,
      -1,    35,    36,    37,    38,    39,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    47,    48,    -1,    -1,    -1,    -1,    -1,
      54,    -1,    -1,    -1,    -1,    -1,    60
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    27,    64,    35,     0,    57,    65,    66,    58,     5,
      14,    15,    19,    26,    33,    68,    69,    74,     8,    13,
      16,    17,    21,    22,    23,    29,    30,    32,    34,    35,
      36,    37,    38,    39,    47,    48,    54,    60,    74,    76,
      79,    80,    69,    35,    35,    35,    35,    67,    57,    35,
      55,    79,    80,    35,    79,    55,    79,    79,    79,    59,
      60,    79,    79,    79,    79,    75,     3,     9,    20,    25,
      40,    41,    42,    43,    44,    45,    46,    47,    48,    49,
      50,    53,    55,    57,    60,    72,    60,    72,    35,    65,
      56,    31,    79,    10,    76,    61,    79,    61,    12,    57,
      79,    79,    79,    79,    79,    79,    79,    79,    79,    79,
      79,    79,    79,    79,    79,    79,    33,    35,    61,    71,
      57,    62,    61,    71,    59,    72,    57,    79,    76,    56,
      76,    78,     8,    16,    17,    21,    30,    34,    35,    74,
      77,    79,    80,    56,    35,    72,    59,    70,    35,    70,
       4,     6,     7,    18,    28,    53,    73,    59,    11,    79,
      61,    62,    55,    79,    35,    79,    55,    79,    79,    59,
      43,    72,    59,    73,    57,    61,    61,    24,    55,    73,
      57,    73,    76,    79,    56,    31,    79,    10,    76,    79,
      59,    73,    71,    59,    73,    36,    57,    79,    76,    56,
      76,    73,    73,    56,    11,    79,    24,    76,    73
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    63,    64,    65,    66,    66,    67,    67,    68,    68,
      68,    68,    69,    69,    69,    69,    70,    70,    71,    71,
      72,    72,    73,    73,    73,    73,    73,    73,    73,    74,
      75,    75,    76,    76,    76,    76,    76,    76,    76,    76,
      76,    76,    76,    76,    76,    76,    77,    77,    77,    77,
      77,    77,    77,    77,    77,    77,    77,    77,    77,    78,
      78,    79,    79,    79,    79,    79,    79,    79,    79,    79,
      79,    79,    79,    79,    79,    79,    79,    79,    79,    79,
      79,    79,    79,    79,    79,    79,    79,    79,    79,    79,
      79,    79,    80,    80
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     5,     2,     0,     2,     5,     6,     2,     4,
       4,     3,     6,     4,     8,     6,     0,     3,     5,     4,
       0,     3,     1,     1,     1,     1,     6,     3,     2,     4,
       0,     3,     0,     3,     1,     1,     6,     4,     4,     3,
       2,     1,     5,     2,     4,     2,     3,     1,     1,     6,
       4,     4,     3,     2,     1,     5,     2,     4,     2,     0,
       3,     1,     1,     1,     4,     2,     3,     1,     1,     1,
       1,     1,     1,     1,     2,     2,     2,     2,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     5,     3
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

#line 1395 "parser.cpp"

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

#line 205 "parser.y"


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
