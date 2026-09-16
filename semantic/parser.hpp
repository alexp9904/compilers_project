// A Bison parser, made by GNU Bison 3.8.2.

// Skeleton interface for Bison LALR(1) parsers in C++

// Copyright (C) 2002-2015, 2018-2021 Free Software Foundation, Inc.

// This program is free software: you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation, either version 3 of the License, or
// (at your option) any later version.

// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU General Public License for more details.

// You should have received a copy of the GNU General Public License
// along with this program.  If not, see <https://www.gnu.org/licenses/>.

// As a special exception, you may create a larger work that contains
// part or all of the Bison parser skeleton and distribute that work
// under terms of your choice, so long as that work isn't itself a
// parser generator using the skeleton or a modified version thereof
// as a parser skeleton.  Alternatively, if you modify or redistribute
// the parser skeleton itself, you may (at your option) remove this
// special exception, which will cause the skeleton and the resulting
// Bison output files to be licensed under the GNU General Public
// License without this special exception.

// This special exception was added by the Free Software Foundation in
// version 2.2 of Bison.


/**
 ** \file parser.hpp
 ** Define the yy::parser class.
 */

// C++ LALR(1) parser skeleton written by Akim Demaille.

// DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
// especially those whose name start with YY_ or yy_.  They are
// private implementation details that can be changed or removed.

#ifndef YY_YY_PARSER_HPP_INCLUDED
# define YY_YY_PARSER_HPP_INCLUDED
// "%code requires" blocks.
#line 9 "parser.y"

#include "ast.hpp"

#line 53 "parser.hpp"

# include <cassert>
# include <cstdlib> // std::abort
# include <iostream>
# include <stdexcept>
# include <string>
# include <vector>

#if defined __cplusplus
# define YY_CPLUSPLUS __cplusplus
#else
# define YY_CPLUSPLUS 199711L
#endif

// Support move semantics when possible.
#if 201103L <= YY_CPLUSPLUS
# define YY_MOVE           std::move
# define YY_MOVE_OR_COPY   move
# define YY_MOVE_REF(Type) Type&&
# define YY_RVREF(Type)    Type&&
# define YY_COPY(Type)     Type
#else
# define YY_MOVE
# define YY_MOVE_OR_COPY   copy
# define YY_MOVE_REF(Type) Type&
# define YY_RVREF(Type)    const Type&
# define YY_COPY(Type)     const Type&
#endif

// Support noexcept when possible.
#if 201103L <= YY_CPLUSPLUS
# define YY_NOEXCEPT noexcept
# define YY_NOTHROW
#else
# define YY_NOEXCEPT
# define YY_NOTHROW throw ()
#endif

// Support constexpr when possible.
#if 201703 <= YY_CPLUSPLUS
# define YY_CONSTEXPR constexpr
#else
# define YY_CONSTEXPR
#endif
# include "location.hpp"
#include <typeinfo>
#ifndef YY_ASSERT
# include <cassert>
# define YY_ASSERT assert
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

/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif

namespace yy {
#line 193 "parser.hpp"




  /// A Bison parser.
  class parser
  {
  public:
#ifdef YYSTYPE
# ifdef __GNUC__
#  pragma GCC message "bison: do not #define YYSTYPE in C++, use %define api.value.type"
# endif
    typedef YYSTYPE value_type;
#else
  /// A buffer to store and retrieve objects.
  ///
  /// Sort of a variant, but does not keep track of the nature
  /// of the stored data, since that knowledge is available
  /// via the current parser state.
  class value_type
  {
  public:
    /// Type of *this.
    typedef value_type self_type;

    /// Empty construction.
    value_type () YY_NOEXCEPT
      : yyraw_ ()
      , yytypeid_ (YY_NULLPTR)
    {}

    /// Construct and fill.
    template <typename T>
    value_type (YY_RVREF (T) t)
      : yytypeid_ (&typeid (T))
    {
      YY_ASSERT (sizeof (T) <= size);
      new (yyas_<T> ()) T (YY_MOVE (t));
    }

#if 201103L <= YY_CPLUSPLUS
    /// Non copyable.
    value_type (const self_type&) = delete;
    /// Non copyable.
    self_type& operator= (const self_type&) = delete;
#endif

    /// Destruction, allowed only if empty.
    ~value_type () YY_NOEXCEPT
    {
      YY_ASSERT (!yytypeid_);
    }

# if 201103L <= YY_CPLUSPLUS
    /// Instantiate a \a T in here from \a t.
    template <typename T, typename... U>
    T&
    emplace (U&&... u)
    {
      YY_ASSERT (!yytypeid_);
      YY_ASSERT (sizeof (T) <= size);
      yytypeid_ = & typeid (T);
      return *new (yyas_<T> ()) T (std::forward <U>(u)...);
    }
# else
    /// Instantiate an empty \a T in here.
    template <typename T>
    T&
    emplace ()
    {
      YY_ASSERT (!yytypeid_);
      YY_ASSERT (sizeof (T) <= size);
      yytypeid_ = & typeid (T);
      return *new (yyas_<T> ()) T ();
    }

    /// Instantiate a \a T in here from \a t.
    template <typename T>
    T&
    emplace (const T& t)
    {
      YY_ASSERT (!yytypeid_);
      YY_ASSERT (sizeof (T) <= size);
      yytypeid_ = & typeid (T);
      return *new (yyas_<T> ()) T (t);
    }
# endif

    /// Instantiate an empty \a T in here.
    /// Obsolete, use emplace.
    template <typename T>
    T&
    build ()
    {
      return emplace<T> ();
    }

    /// Instantiate a \a T in here from \a t.
    /// Obsolete, use emplace.
    template <typename T>
    T&
    build (const T& t)
    {
      return emplace<T> (t);
    }

    /// Accessor to a built \a T.
    template <typename T>
    T&
    as () YY_NOEXCEPT
    {
      YY_ASSERT (yytypeid_);
      YY_ASSERT (*yytypeid_ == typeid (T));
      YY_ASSERT (sizeof (T) <= size);
      return *yyas_<T> ();
    }

    /// Const accessor to a built \a T (for %printer).
    template <typename T>
    const T&
    as () const YY_NOEXCEPT
    {
      YY_ASSERT (yytypeid_);
      YY_ASSERT (*yytypeid_ == typeid (T));
      YY_ASSERT (sizeof (T) <= size);
      return *yyas_<T> ();
    }

    /// Swap the content with \a that, of same type.
    ///
    /// Both variants must be built beforehand, because swapping the actual
    /// data requires reading it (with as()), and this is not possible on
    /// unconstructed variants: it would require some dynamic testing, which
    /// should not be the variant's responsibility.
    /// Swapping between built and (possibly) non-built is done with
    /// self_type::move ().
    template <typename T>
    void
    swap (self_type& that) YY_NOEXCEPT
    {
      YY_ASSERT (yytypeid_);
      YY_ASSERT (*yytypeid_ == *that.yytypeid_);
      std::swap (as<T> (), that.as<T> ());
    }

    /// Move the content of \a that to this.
    ///
    /// Destroys \a that.
    template <typename T>
    void
    move (self_type& that)
    {
# if 201103L <= YY_CPLUSPLUS
      emplace<T> (std::move (that.as<T> ()));
# else
      emplace<T> ();
      swap<T> (that);
# endif
      that.destroy<T> ();
    }

# if 201103L <= YY_CPLUSPLUS
    /// Move the content of \a that to this.
    template <typename T>
    void
    move (self_type&& that)
    {
      emplace<T> (std::move (that.as<T> ()));
      that.destroy<T> ();
    }
#endif

    /// Copy the content of \a that to this.
    template <typename T>
    void
    copy (const self_type& that)
    {
      emplace<T> (that.as<T> ());
    }

    /// Destroy the stored \a T.
    template <typename T>
    void
    destroy ()
    {
      as<T> ().~T ();
      yytypeid_ = YY_NULLPTR;
    }

  private:
#if YY_CPLUSPLUS < 201103L
    /// Non copyable.
    value_type (const self_type&);
    /// Non copyable.
    self_type& operator= (const self_type&);
#endif

    /// Accessor to raw memory as \a T.
    template <typename T>
    T*
    yyas_ () YY_NOEXCEPT
    {
      void *yyp = yyraw_;
      return static_cast<T*> (yyp);
     }

    /// Const accessor to raw memory as \a T.
    template <typename T>
    const T*
    yyas_ () const YY_NOEXCEPT
    {
      const void *yyp = yyraw_;
      return static_cast<const T*> (yyp);
     }

    /// An auxiliary type to compute the largest semantic type.
    union union_type
    {
      // T_c_const
      char dummy1[sizeof (char)];

      // T_r_const
      char dummy2[sizeof (double)];

      // T_d_const
      char dummy3[sizeof (int)];

      // T_id
      // T_s_const
      char dummy4[sizeof (std::string)];

      // block
      char dummy5[sizeof (std::unique_ptr<Block>)];

      // body
      char dummy6[sizeof (std::unique_ptr<Body>)];

      // call
      char dummy7[sizeof (std::unique_ptr<CallExpr>)];

      // expr
      char dummy8[sizeof (std::unique_ptr<Expr>)];

      // expr_list
      char dummy9[sizeof (std::unique_ptr<Expr_list>)];

      // formal
      char dummy10[sizeof (std::unique_ptr<Formal>)];

      // formal_list
      char dummy11[sizeof (std::unique_ptr<Formal_list>)];

      // header
      char dummy12[sizeof (std::unique_ptr<Header>)];

      // id_list
      char dummy13[sizeof (std::unique_ptr<Id_list>)];

      // local
      char dummy14[sizeof (std::unique_ptr<Local>)];

      // local_list
      char dummy15[sizeof (std::unique_ptr<Local_list>)];

      // program
      char dummy16[sizeof (std::unique_ptr<Program>)];

      // stmt
      // stmt_notempty
      char dummy17[sizeof (std::unique_ptr<Stmt>)];

      // stmt_list
      char dummy18[sizeof (std::unique_ptr<Stmt_list>)];

      // type
      char dummy19[sizeof (std::unique_ptr<Type>)];

      // var_list
      char dummy20[sizeof (std::unique_ptr<Var_list>)];
    };

    /// The size of the largest semantic type.
    enum { size = sizeof (union_type) };

    /// A buffer to store semantic values.
    union
    {
      /// Strongest alignment constraints.
      long double yyalign_me_;
      /// A buffer large enough to store any of the semantic values.
      char yyraw_[size];
    };

    /// Whether the content is built: if defined, the name of the stored type.
    const std::type_info *yytypeid_;
  };

#endif
    /// Backward compatibility (Bison 3.8).
    typedef value_type semantic_type;

    /// Symbol locations.
    typedef location location_type;

    /// Syntax errors thrown from user actions.
    struct syntax_error : std::runtime_error
    {
      syntax_error (const location_type& l, const std::string& m)
        : std::runtime_error (m)
        , location (l)
      {}

      syntax_error (const syntax_error& s)
        : std::runtime_error (s.what ())
        , location (s.location)
      {}

      ~syntax_error () YY_NOEXCEPT YY_NOTHROW;

      location_type location;
    };

    /// Token kinds.
    struct token
    {
      enum token_kind_type
      {
        YYEMPTY = -2,
    YYEOF = 0,                     // "end of file"
    YYerror = 256,                 // error
    YYUNDEF = 257,                 // "invalid token"
    T_and = 258,                   // "and"
    T_array = 259,                 // "array"
    T_begin = 260,                 // "begin"
    T_boolean = 261,               // "boolean"
    T_char = 262,                  // "char"
    T_dispose = 263,               // "dispose"
    T_div = 264,                   // "div"
    T_do = 265,                    // "do"
    T_else = 266,                  // "else"
    T_end = 267,                   // "end"
    T_false = 268,                 // "false"
    T_forward = 269,               // "forward"
    T_function = 270,              // "function"
    T_goto = 271,                  // "goto"
    T_if = 272,                    // "if"
    T_integer = 273,               // "integer"
    T_label = 274,                 // "label"
    T_mod = 275,                   // "mod"
    T_new = 276,                   // "new"
    T_nil = 277,                   // "nil"
    T_not = 278,                   // "not"
    T_of = 279,                    // "of"
    T_or = 280,                    // "or"
    T_procedure = 281,             // "procedure"
    T_program = 282,               // "program"
    T_real = 283,                  // "real"
    T_result = 284,                // "result"
    T_return = 285,                // "return"
    T_then = 286,                  // "then"
    T_true = 287,                  // "true"
    T_var = 288,                   // "var"
    T_while = 289,                 // "while"
    T_id = 290,                    // T_id
    T_d_const = 291,               // T_d_const
    T_c_const = 292,               // T_c_const
    T_r_const = 293,               // T_r_const
    T_s_const = 294,               // T_s_const
    T_neq = 295,                   // "<>"
    T_ge = 296,                    // ">="
    T_le = 297,                    // "<="
    T_assign = 298,                // ":="
    UPLUS = 299,                   // UPLUS
    UMINUS = 300                   // UMINUS
      };
      /// Backward compatibility alias (Bison 3.6).
      typedef token_kind_type yytokentype;
    };

    /// Token kind, as returned by yylex.
    typedef token::token_kind_type token_kind_type;

    /// Backward compatibility alias (Bison 3.6).
    typedef token_kind_type token_type;

    /// Symbol kinds.
    struct symbol_kind
    {
      enum symbol_kind_type
      {
        YYNTOKENS = 63, ///< Number of tokens.
        S_YYEMPTY = -2,
        S_YYEOF = 0,                             // "end of file"
        S_YYerror = 1,                           // error
        S_YYUNDEF = 2,                           // "invalid token"
        S_T_and = 3,                             // "and"
        S_T_array = 4,                           // "array"
        S_T_begin = 5,                           // "begin"
        S_T_boolean = 6,                         // "boolean"
        S_T_char = 7,                            // "char"
        S_T_dispose = 8,                         // "dispose"
        S_T_div = 9,                             // "div"
        S_T_do = 10,                             // "do"
        S_T_else = 11,                           // "else"
        S_T_end = 12,                            // "end"
        S_T_false = 13,                          // "false"
        S_T_forward = 14,                        // "forward"
        S_T_function = 15,                       // "function"
        S_T_goto = 16,                           // "goto"
        S_T_if = 17,                             // "if"
        S_T_integer = 18,                        // "integer"
        S_T_label = 19,                          // "label"
        S_T_mod = 20,                            // "mod"
        S_T_new = 21,                            // "new"
        S_T_nil = 22,                            // "nil"
        S_T_not = 23,                            // "not"
        S_T_of = 24,                             // "of"
        S_T_or = 25,                             // "or"
        S_T_procedure = 26,                      // "procedure"
        S_T_program = 27,                        // "program"
        S_T_real = 28,                           // "real"
        S_T_result = 29,                         // "result"
        S_T_return = 30,                         // "return"
        S_T_then = 31,                           // "then"
        S_T_true = 32,                           // "true"
        S_T_var = 33,                            // "var"
        S_T_while = 34,                          // "while"
        S_T_id = 35,                             // T_id
        S_T_d_const = 36,                        // T_d_const
        S_T_c_const = 37,                        // T_c_const
        S_T_r_const = 38,                        // T_r_const
        S_T_s_const = 39,                        // T_s_const
        S_T_neq = 40,                            // "<>"
        S_T_ge = 41,                             // ">="
        S_T_le = 42,                             // "<="
        S_T_assign = 43,                         // ":="
        S_44_ = 44,                              // '='
        S_45_ = 45,                              // '<'
        S_46_ = 46,                              // '>'
        S_47_ = 47,                              // '+'
        S_48_ = 48,                              // '-'
        S_49_ = 49,                              // '*'
        S_50_ = 50,                              // '/'
        S_UPLUS = 51,                            // UPLUS
        S_UMINUS = 52,                           // UMINUS
        S_53_ = 53,                              // '^'
        S_54_ = 54,                              // '@'
        S_55_ = 55,                              // '['
        S_56_ = 56,                              // ']'
        S_57_ = 57,                              // ';'
        S_58_ = 58,                              // '.'
        S_59_ = 59,                              // ':'
        S_60_ = 60,                              // '('
        S_61_ = 61,                              // ')'
        S_62_ = 62,                              // ','
        S_YYACCEPT = 63,                         // $accept
        S_program = 64,                          // program
        S_body = 65,                             // body
        S_local_list = 66,                       // local_list
        S_var_list = 67,                         // var_list
        S_local = 68,                            // local
        S_header = 69,                           // header
        S_formal_list = 70,                      // formal_list
        S_formal = 71,                           // formal
        S_id_list = 72,                          // id_list
        S_type = 73,                             // type
        S_block = 74,                            // block
        S_stmt_list = 75,                        // stmt_list
        S_stmt = 76,                             // stmt
        S_stmt_notempty = 77,                    // stmt_notempty
        S_expr_list = 78,                        // expr_list
        S_expr = 79,                             // expr
        S_call = 80                              // call
      };
    };

    /// (Internal) symbol kind.
    typedef symbol_kind::symbol_kind_type symbol_kind_type;

    /// The number of tokens.
    static const symbol_kind_type YYNTOKENS = symbol_kind::YYNTOKENS;

    /// A complete symbol.
    ///
    /// Expects its Base type to provide access to the symbol kind
    /// via kind ().
    ///
    /// Provide access to semantic value and location.
    template <typename Base>
    struct basic_symbol : Base
    {
      /// Alias to Base.
      typedef Base super_type;

      /// Default constructor.
      basic_symbol () YY_NOEXCEPT
        : value ()
        , location ()
      {}

#if 201103L <= YY_CPLUSPLUS
      /// Move constructor.
      basic_symbol (basic_symbol&& that)
        : Base (std::move (that))
        , value ()
        , location (std::move (that.location))
      {
        switch (this->kind ())
    {
      case symbol_kind::S_T_c_const: // T_c_const
        value.move< char > (std::move (that.value));
        break;

      case symbol_kind::S_T_r_const: // T_r_const
        value.move< double > (std::move (that.value));
        break;

      case symbol_kind::S_T_d_const: // T_d_const
        value.move< int > (std::move (that.value));
        break;

      case symbol_kind::S_T_id: // T_id
      case symbol_kind::S_T_s_const: // T_s_const
        value.move< std::string > (std::move (that.value));
        break;

      case symbol_kind::S_block: // block
        value.move< std::unique_ptr<Block> > (std::move (that.value));
        break;

      case symbol_kind::S_body: // body
        value.move< std::unique_ptr<Body> > (std::move (that.value));
        break;

      case symbol_kind::S_call: // call
        value.move< std::unique_ptr<CallExpr> > (std::move (that.value));
        break;

      case symbol_kind::S_expr: // expr
        value.move< std::unique_ptr<Expr> > (std::move (that.value));
        break;

      case symbol_kind::S_expr_list: // expr_list
        value.move< std::unique_ptr<Expr_list> > (std::move (that.value));
        break;

      case symbol_kind::S_formal: // formal
        value.move< std::unique_ptr<Formal> > (std::move (that.value));
        break;

      case symbol_kind::S_formal_list: // formal_list
        value.move< std::unique_ptr<Formal_list> > (std::move (that.value));
        break;

      case symbol_kind::S_header: // header
        value.move< std::unique_ptr<Header> > (std::move (that.value));
        break;

      case symbol_kind::S_id_list: // id_list
        value.move< std::unique_ptr<Id_list> > (std::move (that.value));
        break;

      case symbol_kind::S_local: // local
        value.move< std::unique_ptr<Local> > (std::move (that.value));
        break;

      case symbol_kind::S_local_list: // local_list
        value.move< std::unique_ptr<Local_list> > (std::move (that.value));
        break;

      case symbol_kind::S_program: // program
        value.move< std::unique_ptr<Program> > (std::move (that.value));
        break;

      case symbol_kind::S_stmt: // stmt
      case symbol_kind::S_stmt_notempty: // stmt_notempty
        value.move< std::unique_ptr<Stmt> > (std::move (that.value));
        break;

      case symbol_kind::S_stmt_list: // stmt_list
        value.move< std::unique_ptr<Stmt_list> > (std::move (that.value));
        break;

      case symbol_kind::S_type: // type
        value.move< std::unique_ptr<Type> > (std::move (that.value));
        break;

      case symbol_kind::S_var_list: // var_list
        value.move< std::unique_ptr<Var_list> > (std::move (that.value));
        break;

      default:
        break;
    }

      }
#endif

      /// Copy constructor.
      basic_symbol (const basic_symbol& that);

      /// Constructors for typed symbols.
#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, location_type&& l)
        : Base (t)
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const location_type& l)
        : Base (t)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, char&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const char& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, double&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const double& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, int&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const int& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, std::string&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const std::string& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, std::unique_ptr<Block>&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const std::unique_ptr<Block>& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, std::unique_ptr<Body>&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const std::unique_ptr<Body>& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, std::unique_ptr<CallExpr>&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const std::unique_ptr<CallExpr>& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, std::unique_ptr<Expr>&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const std::unique_ptr<Expr>& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, std::unique_ptr<Expr_list>&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const std::unique_ptr<Expr_list>& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, std::unique_ptr<Formal>&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const std::unique_ptr<Formal>& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, std::unique_ptr<Formal_list>&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const std::unique_ptr<Formal_list>& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, std::unique_ptr<Header>&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const std::unique_ptr<Header>& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, std::unique_ptr<Id_list>&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const std::unique_ptr<Id_list>& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, std::unique_ptr<Local>&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const std::unique_ptr<Local>& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, std::unique_ptr<Local_list>&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const std::unique_ptr<Local_list>& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, std::unique_ptr<Program>&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const std::unique_ptr<Program>& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, std::unique_ptr<Stmt>&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const std::unique_ptr<Stmt>& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, std::unique_ptr<Stmt_list>&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const std::unique_ptr<Stmt_list>& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, std::unique_ptr<Type>&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const std::unique_ptr<Type>& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

#if 201103L <= YY_CPLUSPLUS
      basic_symbol (typename Base::kind_type t, std::unique_ptr<Var_list>&& v, location_type&& l)
        : Base (t)
        , value (std::move (v))
        , location (std::move (l))
      {}
#else
      basic_symbol (typename Base::kind_type t, const std::unique_ptr<Var_list>& v, const location_type& l)
        : Base (t)
        , value (v)
        , location (l)
      {}
#endif

      /// Destroy the symbol.
      ~basic_symbol ()
      {
        clear ();
      }



      /// Destroy contents, and record that is empty.
      void clear () YY_NOEXCEPT
      {
        // User destructor.
        symbol_kind_type yykind = this->kind ();
        basic_symbol<Base>& yysym = *this;
        (void) yysym;
        switch (yykind)
        {
       default:
          break;
        }

        // Value type destructor.
switch (yykind)
    {
      case symbol_kind::S_T_c_const: // T_c_const
        value.template destroy< char > ();
        break;

      case symbol_kind::S_T_r_const: // T_r_const
        value.template destroy< double > ();
        break;

      case symbol_kind::S_T_d_const: // T_d_const
        value.template destroy< int > ();
        break;

      case symbol_kind::S_T_id: // T_id
      case symbol_kind::S_T_s_const: // T_s_const
        value.template destroy< std::string > ();
        break;

      case symbol_kind::S_block: // block
        value.template destroy< std::unique_ptr<Block> > ();
        break;

      case symbol_kind::S_body: // body
        value.template destroy< std::unique_ptr<Body> > ();
        break;

      case symbol_kind::S_call: // call
        value.template destroy< std::unique_ptr<CallExpr> > ();
        break;

      case symbol_kind::S_expr: // expr
        value.template destroy< std::unique_ptr<Expr> > ();
        break;

      case symbol_kind::S_expr_list: // expr_list
        value.template destroy< std::unique_ptr<Expr_list> > ();
        break;

      case symbol_kind::S_formal: // formal
        value.template destroy< std::unique_ptr<Formal> > ();
        break;

      case symbol_kind::S_formal_list: // formal_list
        value.template destroy< std::unique_ptr<Formal_list> > ();
        break;

      case symbol_kind::S_header: // header
        value.template destroy< std::unique_ptr<Header> > ();
        break;

      case symbol_kind::S_id_list: // id_list
        value.template destroy< std::unique_ptr<Id_list> > ();
        break;

      case symbol_kind::S_local: // local
        value.template destroy< std::unique_ptr<Local> > ();
        break;

      case symbol_kind::S_local_list: // local_list
        value.template destroy< std::unique_ptr<Local_list> > ();
        break;

      case symbol_kind::S_program: // program
        value.template destroy< std::unique_ptr<Program> > ();
        break;

      case symbol_kind::S_stmt: // stmt
      case symbol_kind::S_stmt_notempty: // stmt_notempty
        value.template destroy< std::unique_ptr<Stmt> > ();
        break;

      case symbol_kind::S_stmt_list: // stmt_list
        value.template destroy< std::unique_ptr<Stmt_list> > ();
        break;

      case symbol_kind::S_type: // type
        value.template destroy< std::unique_ptr<Type> > ();
        break;

      case symbol_kind::S_var_list: // var_list
        value.template destroy< std::unique_ptr<Var_list> > ();
        break;

      default:
        break;
    }

        Base::clear ();
      }

      /// The user-facing name of this symbol.
      std::string name () const YY_NOEXCEPT
      {
        return parser::symbol_name (this->kind ());
      }

      /// Backward compatibility (Bison 3.6).
      symbol_kind_type type_get () const YY_NOEXCEPT;

      /// Whether empty.
      bool empty () const YY_NOEXCEPT;

      /// Destructive move, \a s is emptied into this.
      void move (basic_symbol& s);

      /// The semantic value.
      value_type value;

      /// The location.
      location_type location;

    private:
#if YY_CPLUSPLUS < 201103L
      /// Assignment operator.
      basic_symbol& operator= (const basic_symbol& that);
#endif
    };

    /// Type access provider for token (enum) based symbols.
    struct by_kind
    {
      /// The symbol kind as needed by the constructor.
      typedef token_kind_type kind_type;

      /// Default constructor.
      by_kind () YY_NOEXCEPT;

#if 201103L <= YY_CPLUSPLUS
      /// Move constructor.
      by_kind (by_kind&& that) YY_NOEXCEPT;
#endif

      /// Copy constructor.
      by_kind (const by_kind& that) YY_NOEXCEPT;

      /// Constructor from (external) token numbers.
      by_kind (kind_type t) YY_NOEXCEPT;



      /// Record that this symbol is empty.
      void clear () YY_NOEXCEPT;

      /// Steal the symbol kind from \a that.
      void move (by_kind& that);

      /// The (internal) type number (corresponding to \a type).
      /// \a empty when empty.
      symbol_kind_type kind () const YY_NOEXCEPT;

      /// Backward compatibility (Bison 3.6).
      symbol_kind_type type_get () const YY_NOEXCEPT;

      /// The symbol kind.
      /// \a S_YYEMPTY when empty.
      symbol_kind_type kind_;
    };

    /// Backward compatibility for a private implementation detail (Bison 3.6).
    typedef by_kind by_type;

    /// "External" symbols: returned by the scanner.
    struct symbol_type : basic_symbol<by_kind>
    {
      /// Superclass.
      typedef basic_symbol<by_kind> super_type;

      /// Empty symbol.
      symbol_type () YY_NOEXCEPT {}

      /// Constructor for valueless symbols, and symbols from each type.
#if 201103L <= YY_CPLUSPLUS
      symbol_type (int tok, location_type l)
        : super_type (token_kind_type (tok), std::move (l))
#else
      symbol_type (int tok, const location_type& l)
        : super_type (token_kind_type (tok), l)
#endif
      {
#if !defined _MSC_VER || defined __clang__
        YY_ASSERT (tok == token::YYEOF
                   || (token::YYerror <= tok && tok <= token::T_while)
                   || (token::T_neq <= tok && tok <= token::T_assign)
                   || tok == 61
                   || tok == 60
                   || tok == 62
                   || tok == 43
                   || tok == 45
                   || tok == 42
                   || tok == 47
                   || (token::UPLUS <= tok && tok <= token::UMINUS)
                   || tok == 94
                   || tok == 64
                   || tok == 91
                   || tok == 93
                   || tok == 59
                   || tok == 46
                   || tok == 58
                   || (40 <= tok && tok <= 41)
                   || tok == 44);
#endif
      }
#if 201103L <= YY_CPLUSPLUS
      symbol_type (int tok, char v, location_type l)
        : super_type (token_kind_type (tok), std::move (v), std::move (l))
#else
      symbol_type (int tok, const char& v, const location_type& l)
        : super_type (token_kind_type (tok), v, l)
#endif
      {
#if !defined _MSC_VER || defined __clang__
        YY_ASSERT (tok == token::T_c_const);
#endif
      }
#if 201103L <= YY_CPLUSPLUS
      symbol_type (int tok, double v, location_type l)
        : super_type (token_kind_type (tok), std::move (v), std::move (l))
#else
      symbol_type (int tok, const double& v, const location_type& l)
        : super_type (token_kind_type (tok), v, l)
#endif
      {
#if !defined _MSC_VER || defined __clang__
        YY_ASSERT (tok == token::T_r_const);
#endif
      }
#if 201103L <= YY_CPLUSPLUS
      symbol_type (int tok, int v, location_type l)
        : super_type (token_kind_type (tok), std::move (v), std::move (l))
#else
      symbol_type (int tok, const int& v, const location_type& l)
        : super_type (token_kind_type (tok), v, l)
#endif
      {
#if !defined _MSC_VER || defined __clang__
        YY_ASSERT (tok == token::T_d_const);
#endif
      }
#if 201103L <= YY_CPLUSPLUS
      symbol_type (int tok, std::string v, location_type l)
        : super_type (token_kind_type (tok), std::move (v), std::move (l))
#else
      symbol_type (int tok, const std::string& v, const location_type& l)
        : super_type (token_kind_type (tok), v, l)
#endif
      {
#if !defined _MSC_VER || defined __clang__
        YY_ASSERT (tok == token::T_id
                   || tok == token::T_s_const);
#endif
      }
    };

    /// Build a parser object.
    parser ();
    virtual ~parser ();

#if 201103L <= YY_CPLUSPLUS
    /// Non copyable.
    parser (const parser&) = delete;
    /// Non copyable.
    parser& operator= (const parser&) = delete;
#endif

    /// Parse.  An alias for parse ().
    /// \returns  0 iff parsing succeeded.
    int operator() ();

    /// Parse.
    /// \returns  0 iff parsing succeeded.
    virtual int parse ();

#if YYDEBUG
    /// The current debugging stream.
    std::ostream& debug_stream () const YY_ATTRIBUTE_PURE;
    /// Set the current debugging stream.
    void set_debug_stream (std::ostream &);

    /// Type for debugging levels.
    typedef int debug_level_type;
    /// The current debugging level.
    debug_level_type debug_level () const YY_ATTRIBUTE_PURE;
    /// Set the current debugging level.
    void set_debug_level (debug_level_type l);
#endif

    /// Report a syntax error.
    /// \param loc    where the syntax error is found.
    /// \param msg    a description of the syntax error.
    virtual void error (const location_type& loc, const std::string& msg);

    /// Report a syntax error.
    void error (const syntax_error& err);

    /// The user-facing name of the symbol whose (internal) number is
    /// YYSYMBOL.  No bounds checking.
    static std::string symbol_name (symbol_kind_type yysymbol);

    // Implementation of make_symbol for each token kind.
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_YYEOF (location_type l)
      {
        return symbol_type (token::YYEOF, std::move (l));
      }
#else
      static
      symbol_type
      make_YYEOF (const location_type& l)
      {
        return symbol_type (token::YYEOF, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_YYerror (location_type l)
      {
        return symbol_type (token::YYerror, std::move (l));
      }
#else
      static
      symbol_type
      make_YYerror (const location_type& l)
      {
        return symbol_type (token::YYerror, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_YYUNDEF (location_type l)
      {
        return symbol_type (token::YYUNDEF, std::move (l));
      }
#else
      static
      symbol_type
      make_YYUNDEF (const location_type& l)
      {
        return symbol_type (token::YYUNDEF, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_and (location_type l)
      {
        return symbol_type (token::T_and, std::move (l));
      }
#else
      static
      symbol_type
      make_T_and (const location_type& l)
      {
        return symbol_type (token::T_and, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_array (location_type l)
      {
        return symbol_type (token::T_array, std::move (l));
      }
#else
      static
      symbol_type
      make_T_array (const location_type& l)
      {
        return symbol_type (token::T_array, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_begin (location_type l)
      {
        return symbol_type (token::T_begin, std::move (l));
      }
#else
      static
      symbol_type
      make_T_begin (const location_type& l)
      {
        return symbol_type (token::T_begin, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_boolean (location_type l)
      {
        return symbol_type (token::T_boolean, std::move (l));
      }
#else
      static
      symbol_type
      make_T_boolean (const location_type& l)
      {
        return symbol_type (token::T_boolean, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_char (location_type l)
      {
        return symbol_type (token::T_char, std::move (l));
      }
#else
      static
      symbol_type
      make_T_char (const location_type& l)
      {
        return symbol_type (token::T_char, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_dispose (location_type l)
      {
        return symbol_type (token::T_dispose, std::move (l));
      }
#else
      static
      symbol_type
      make_T_dispose (const location_type& l)
      {
        return symbol_type (token::T_dispose, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_div (location_type l)
      {
        return symbol_type (token::T_div, std::move (l));
      }
#else
      static
      symbol_type
      make_T_div (const location_type& l)
      {
        return symbol_type (token::T_div, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_do (location_type l)
      {
        return symbol_type (token::T_do, std::move (l));
      }
#else
      static
      symbol_type
      make_T_do (const location_type& l)
      {
        return symbol_type (token::T_do, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_else (location_type l)
      {
        return symbol_type (token::T_else, std::move (l));
      }
#else
      static
      symbol_type
      make_T_else (const location_type& l)
      {
        return symbol_type (token::T_else, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_end (location_type l)
      {
        return symbol_type (token::T_end, std::move (l));
      }
#else
      static
      symbol_type
      make_T_end (const location_type& l)
      {
        return symbol_type (token::T_end, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_false (location_type l)
      {
        return symbol_type (token::T_false, std::move (l));
      }
#else
      static
      symbol_type
      make_T_false (const location_type& l)
      {
        return symbol_type (token::T_false, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_forward (location_type l)
      {
        return symbol_type (token::T_forward, std::move (l));
      }
#else
      static
      symbol_type
      make_T_forward (const location_type& l)
      {
        return symbol_type (token::T_forward, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_function (location_type l)
      {
        return symbol_type (token::T_function, std::move (l));
      }
#else
      static
      symbol_type
      make_T_function (const location_type& l)
      {
        return symbol_type (token::T_function, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_goto (location_type l)
      {
        return symbol_type (token::T_goto, std::move (l));
      }
#else
      static
      symbol_type
      make_T_goto (const location_type& l)
      {
        return symbol_type (token::T_goto, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_if (location_type l)
      {
        return symbol_type (token::T_if, std::move (l));
      }
#else
      static
      symbol_type
      make_T_if (const location_type& l)
      {
        return symbol_type (token::T_if, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_integer (location_type l)
      {
        return symbol_type (token::T_integer, std::move (l));
      }
#else
      static
      symbol_type
      make_T_integer (const location_type& l)
      {
        return symbol_type (token::T_integer, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_label (location_type l)
      {
        return symbol_type (token::T_label, std::move (l));
      }
#else
      static
      symbol_type
      make_T_label (const location_type& l)
      {
        return symbol_type (token::T_label, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_mod (location_type l)
      {
        return symbol_type (token::T_mod, std::move (l));
      }
#else
      static
      symbol_type
      make_T_mod (const location_type& l)
      {
        return symbol_type (token::T_mod, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_new (location_type l)
      {
        return symbol_type (token::T_new, std::move (l));
      }
#else
      static
      symbol_type
      make_T_new (const location_type& l)
      {
        return symbol_type (token::T_new, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_nil (location_type l)
      {
        return symbol_type (token::T_nil, std::move (l));
      }
#else
      static
      symbol_type
      make_T_nil (const location_type& l)
      {
        return symbol_type (token::T_nil, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_not (location_type l)
      {
        return symbol_type (token::T_not, std::move (l));
      }
#else
      static
      symbol_type
      make_T_not (const location_type& l)
      {
        return symbol_type (token::T_not, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_of (location_type l)
      {
        return symbol_type (token::T_of, std::move (l));
      }
#else
      static
      symbol_type
      make_T_of (const location_type& l)
      {
        return symbol_type (token::T_of, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_or (location_type l)
      {
        return symbol_type (token::T_or, std::move (l));
      }
#else
      static
      symbol_type
      make_T_or (const location_type& l)
      {
        return symbol_type (token::T_or, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_procedure (location_type l)
      {
        return symbol_type (token::T_procedure, std::move (l));
      }
#else
      static
      symbol_type
      make_T_procedure (const location_type& l)
      {
        return symbol_type (token::T_procedure, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_program (location_type l)
      {
        return symbol_type (token::T_program, std::move (l));
      }
#else
      static
      symbol_type
      make_T_program (const location_type& l)
      {
        return symbol_type (token::T_program, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_real (location_type l)
      {
        return symbol_type (token::T_real, std::move (l));
      }
#else
      static
      symbol_type
      make_T_real (const location_type& l)
      {
        return symbol_type (token::T_real, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_result (location_type l)
      {
        return symbol_type (token::T_result, std::move (l));
      }
#else
      static
      symbol_type
      make_T_result (const location_type& l)
      {
        return symbol_type (token::T_result, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_return (location_type l)
      {
        return symbol_type (token::T_return, std::move (l));
      }
#else
      static
      symbol_type
      make_T_return (const location_type& l)
      {
        return symbol_type (token::T_return, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_then (location_type l)
      {
        return symbol_type (token::T_then, std::move (l));
      }
#else
      static
      symbol_type
      make_T_then (const location_type& l)
      {
        return symbol_type (token::T_then, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_true (location_type l)
      {
        return symbol_type (token::T_true, std::move (l));
      }
#else
      static
      symbol_type
      make_T_true (const location_type& l)
      {
        return symbol_type (token::T_true, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_var (location_type l)
      {
        return symbol_type (token::T_var, std::move (l));
      }
#else
      static
      symbol_type
      make_T_var (const location_type& l)
      {
        return symbol_type (token::T_var, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_while (location_type l)
      {
        return symbol_type (token::T_while, std::move (l));
      }
#else
      static
      symbol_type
      make_T_while (const location_type& l)
      {
        return symbol_type (token::T_while, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_id (std::string v, location_type l)
      {
        return symbol_type (token::T_id, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_T_id (const std::string& v, const location_type& l)
      {
        return symbol_type (token::T_id, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_d_const (int v, location_type l)
      {
        return symbol_type (token::T_d_const, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_T_d_const (const int& v, const location_type& l)
      {
        return symbol_type (token::T_d_const, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_c_const (char v, location_type l)
      {
        return symbol_type (token::T_c_const, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_T_c_const (const char& v, const location_type& l)
      {
        return symbol_type (token::T_c_const, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_r_const (double v, location_type l)
      {
        return symbol_type (token::T_r_const, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_T_r_const (const double& v, const location_type& l)
      {
        return symbol_type (token::T_r_const, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_s_const (std::string v, location_type l)
      {
        return symbol_type (token::T_s_const, std::move (v), std::move (l));
      }
#else
      static
      symbol_type
      make_T_s_const (const std::string& v, const location_type& l)
      {
        return symbol_type (token::T_s_const, v, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_neq (location_type l)
      {
        return symbol_type (token::T_neq, std::move (l));
      }
#else
      static
      symbol_type
      make_T_neq (const location_type& l)
      {
        return symbol_type (token::T_neq, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_ge (location_type l)
      {
        return symbol_type (token::T_ge, std::move (l));
      }
#else
      static
      symbol_type
      make_T_ge (const location_type& l)
      {
        return symbol_type (token::T_ge, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_le (location_type l)
      {
        return symbol_type (token::T_le, std::move (l));
      }
#else
      static
      symbol_type
      make_T_le (const location_type& l)
      {
        return symbol_type (token::T_le, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_T_assign (location_type l)
      {
        return symbol_type (token::T_assign, std::move (l));
      }
#else
      static
      symbol_type
      make_T_assign (const location_type& l)
      {
        return symbol_type (token::T_assign, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_UPLUS (location_type l)
      {
        return symbol_type (token::UPLUS, std::move (l));
      }
#else
      static
      symbol_type
      make_UPLUS (const location_type& l)
      {
        return symbol_type (token::UPLUS, l);
      }
#endif
#if 201103L <= YY_CPLUSPLUS
      static
      symbol_type
      make_UMINUS (location_type l)
      {
        return symbol_type (token::UMINUS, std::move (l));
      }
#else
      static
      symbol_type
      make_UMINUS (const location_type& l)
      {
        return symbol_type (token::UMINUS, l);
      }
#endif


    class context
    {
    public:
      context (const parser& yyparser, const symbol_type& yyla);
      const symbol_type& lookahead () const YY_NOEXCEPT { return yyla_; }
      symbol_kind_type token () const YY_NOEXCEPT { return yyla_.kind (); }
      const location_type& location () const YY_NOEXCEPT { return yyla_.location; }

      /// Put in YYARG at most YYARGN of the expected tokens, and return the
      /// number of tokens stored in YYARG.  If YYARG is null, return the
      /// number of expected tokens (guaranteed to be less than YYNTOKENS).
      int expected_tokens (symbol_kind_type yyarg[], int yyargn) const;

    private:
      const parser& yyparser_;
      const symbol_type& yyla_;
    };

  private:
#if YY_CPLUSPLUS < 201103L
    /// Non copyable.
    parser (const parser&);
    /// Non copyable.
    parser& operator= (const parser&);
#endif


    /// Stored state numbers (used for stacks).
    typedef unsigned char state_type;

    /// The arguments of the error message.
    int yy_syntax_error_arguments_ (const context& yyctx,
                                    symbol_kind_type yyarg[], int yyargn) const;

    /// Generate an error message.
    /// \param yyctx     the context in which the error occurred.
    virtual std::string yysyntax_error_ (const context& yyctx) const;
    /// Compute post-reduction state.
    /// \param yystate   the current state
    /// \param yysym     the nonterminal to push on the stack
    static state_type yy_lr_goto_state_ (state_type yystate, int yysym);

    /// Whether the given \c yypact_ value indicates a defaulted state.
    /// \param yyvalue   the value to check
    static bool yy_pact_value_is_default_ (int yyvalue) YY_NOEXCEPT;

    /// Whether the given \c yytable_ value indicates a syntax error.
    /// \param yyvalue   the value to check
    static bool yy_table_value_is_error_ (int yyvalue) YY_NOEXCEPT;

    static const signed char yypact_ninf_;
    static const signed char yytable_ninf_;

    /// Convert a scanner token kind \a t to a symbol kind.
    /// In theory \a t should be a token_kind_type, but character literals
    /// are valid, yet not members of the token_kind_type enum.
    static symbol_kind_type yytranslate_ (int t) YY_NOEXCEPT;

    /// Convert the symbol name \a n to a form suitable for a diagnostic.
    static std::string yytnamerr_ (const char *yystr);

    /// For a symbol, its name in clear.
    static const char* const yytname_[];


    // Tables.
    // YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
    // STATE-NUM.
    static const short yypact_[];

    // YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
    // Performed when YYTABLE does not specify something else to do.  Zero
    // means the default is an error.
    static const signed char yydefact_[];

    // YYPGOTO[NTERM-NUM].
    static const short yypgoto_[];

    // YYDEFGOTO[NTERM-NUM].
    static const unsigned char yydefgoto_[];

    // YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
    // positive, shift that token.  If negative, reduce the rule whose
    // number is the opposite.  If YYTABLE_NINF, syntax error.
    static const short yytable_[];

    static const short yycheck_[];

    // YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
    // state STATE-NUM.
    static const signed char yystos_[];

    // YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.
    static const signed char yyr1_[];

    // YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.
    static const signed char yyr2_[];


#if YYDEBUG
    // YYRLINE[YYN] -- Source line where rule number YYN was defined.
    static const unsigned char yyrline_[];
    /// Report on the debug stream that the rule \a r is going to be reduced.
    virtual void yy_reduce_print_ (int r) const;
    /// Print the state stack on the debug stream.
    virtual void yy_stack_print_ () const;

    /// Debugging level.
    int yydebug_;
    /// Debug stream.
    std::ostream* yycdebug_;

    /// \brief Display a symbol kind, value and location.
    /// \param yyo    The output stream.
    /// \param yysym  The symbol.
    template <typename Base>
    void yy_print_ (std::ostream& yyo, const basic_symbol<Base>& yysym) const;
#endif

    /// \brief Reclaim the memory associated to a symbol.
    /// \param yymsg     Why this token is reclaimed.
    ///                  If null, print nothing.
    /// \param yysym     The symbol.
    template <typename Base>
    void yy_destroy_ (const char* yymsg, basic_symbol<Base>& yysym) const;

  private:
    /// Type access provider for state based symbols.
    struct by_state
    {
      /// Default constructor.
      by_state () YY_NOEXCEPT;

      /// The symbol kind as needed by the constructor.
      typedef state_type kind_type;

      /// Constructor.
      by_state (kind_type s) YY_NOEXCEPT;

      /// Copy constructor.
      by_state (const by_state& that) YY_NOEXCEPT;

      /// Record that this symbol is empty.
      void clear () YY_NOEXCEPT;

      /// Steal the symbol kind from \a that.
      void move (by_state& that);

      /// The symbol kind (corresponding to \a state).
      /// \a symbol_kind::S_YYEMPTY when empty.
      symbol_kind_type kind () const YY_NOEXCEPT;

      /// The state number used to denote an empty symbol.
      /// We use the initial state, as it does not have a value.
      enum { empty_state = 0 };

      /// The state.
      /// \a empty when empty.
      state_type state;
    };

    /// "Internal" symbol: element of the stack.
    struct stack_symbol_type : basic_symbol<by_state>
    {
      /// Superclass.
      typedef basic_symbol<by_state> super_type;
      /// Construct an empty symbol.
      stack_symbol_type ();
      /// Move or copy construction.
      stack_symbol_type (YY_RVREF (stack_symbol_type) that);
      /// Steal the contents from \a sym to build this.
      stack_symbol_type (state_type s, YY_MOVE_REF (symbol_type) sym);
#if YY_CPLUSPLUS < 201103L
      /// Assignment, needed by push_back by some old implementations.
      /// Moves the contents of that.
      stack_symbol_type& operator= (stack_symbol_type& that);

      /// Assignment, needed by push_back by other implementations.
      /// Needed by some other old implementations.
      stack_symbol_type& operator= (const stack_symbol_type& that);
#endif
    };

    /// A stack with random access from its top.
    template <typename T, typename S = std::vector<T> >
    class stack
    {
    public:
      // Hide our reversed order.
      typedef typename S::iterator iterator;
      typedef typename S::const_iterator const_iterator;
      typedef typename S::size_type size_type;
      typedef typename std::ptrdiff_t index_type;

      stack (size_type n = 200) YY_NOEXCEPT
        : seq_ (n)
      {}

#if 201103L <= YY_CPLUSPLUS
      /// Non copyable.
      stack (const stack&) = delete;
      /// Non copyable.
      stack& operator= (const stack&) = delete;
#endif

      /// Random access.
      ///
      /// Index 0 returns the topmost element.
      const T&
      operator[] (index_type i) const
      {
        return seq_[size_type (size () - 1 - i)];
      }

      /// Random access.
      ///
      /// Index 0 returns the topmost element.
      T&
      operator[] (index_type i)
      {
        return seq_[size_type (size () - 1 - i)];
      }

      /// Steal the contents of \a t.
      ///
      /// Close to move-semantics.
      void
      push (YY_MOVE_REF (T) t)
      {
        seq_.push_back (T ());
        operator[] (0).move (t);
      }

      /// Pop elements from the stack.
      void
      pop (std::ptrdiff_t n = 1) YY_NOEXCEPT
      {
        for (; 0 < n; --n)
          seq_.pop_back ();
      }

      /// Pop all elements from the stack.
      void
      clear () YY_NOEXCEPT
      {
        seq_.clear ();
      }

      /// Number of elements on the stack.
      index_type
      size () const YY_NOEXCEPT
      {
        return index_type (seq_.size ());
      }

      /// Iterator on top of the stack (going downwards).
      const_iterator
      begin () const YY_NOEXCEPT
      {
        return seq_.begin ();
      }

      /// Bottom of the stack.
      const_iterator
      end () const YY_NOEXCEPT
      {
        return seq_.end ();
      }

      /// Present a slice of the top of a stack.
      class slice
      {
      public:
        slice (const stack& stack, index_type range) YY_NOEXCEPT
          : stack_ (stack)
          , range_ (range)
        {}

        const T&
        operator[] (index_type i) const
        {
          return stack_[range_ - i];
        }

      private:
        const stack& stack_;
        index_type range_;
      };

    private:
#if YY_CPLUSPLUS < 201103L
      /// Non copyable.
      stack (const stack&);
      /// Non copyable.
      stack& operator= (const stack&);
#endif
      /// The wrapped container.
      S seq_;
    };


    /// Stack type.
    typedef stack<stack_symbol_type> stack_type;

    /// The stack.
    stack_type yystack_;

    /// Push a new state on the stack.
    /// \param m    a debug message to display
    ///             if null, no trace is output.
    /// \param sym  the symbol
    /// \warning the contents of \a s.value is stolen.
    void yypush_ (const char* m, YY_MOVE_REF (stack_symbol_type) sym);

    /// Push a new look ahead token on the state on the stack.
    /// \param m    a debug message to display
    ///             if null, no trace is output.
    /// \param s    the state
    /// \param sym  the symbol (for its value and location).
    /// \warning the contents of \a sym.value is stolen.
    void yypush_ (const char* m, state_type s, YY_MOVE_REF (symbol_type) sym);

    /// Pop \a n symbols from the stack.
    void yypop_ (int n = 1) YY_NOEXCEPT;

    /// Constants.
    enum
    {
      yylast_ = 842,     ///< Last index in yytable_.
      yynnts_ = 18,  ///< Number of nonterminal symbols.
      yyfinal_ = 4 ///< Termination state number.
    };



  };

  inline
  parser::symbol_kind_type
  parser::yytranslate_ (int t) YY_NOEXCEPT
  {
    // YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to
    // TOKEN-NUM as returned by yylex.
    static
    const signed char
    translate_table[] =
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
    // Last valid token kind.
    const int code_max = 300;

    if (t <= 0)
      return symbol_kind::S_YYEOF;
    else if (t <= code_max)
      return static_cast <symbol_kind_type> (translate_table[t]);
    else
      return symbol_kind::S_YYUNDEF;
  }

  // basic_symbol.
  template <typename Base>
  parser::basic_symbol<Base>::basic_symbol (const basic_symbol& that)
    : Base (that)
    , value ()
    , location (that.location)
  {
    switch (this->kind ())
    {
      case symbol_kind::S_T_c_const: // T_c_const
        value.copy< char > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_T_r_const: // T_r_const
        value.copy< double > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_T_d_const: // T_d_const
        value.copy< int > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_T_id: // T_id
      case symbol_kind::S_T_s_const: // T_s_const
        value.copy< std::string > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_block: // block
        value.copy< std::unique_ptr<Block> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_body: // body
        value.copy< std::unique_ptr<Body> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_call: // call
        value.copy< std::unique_ptr<CallExpr> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_expr: // expr
        value.copy< std::unique_ptr<Expr> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_expr_list: // expr_list
        value.copy< std::unique_ptr<Expr_list> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_formal: // formal
        value.copy< std::unique_ptr<Formal> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_formal_list: // formal_list
        value.copy< std::unique_ptr<Formal_list> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_header: // header
        value.copy< std::unique_ptr<Header> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_id_list: // id_list
        value.copy< std::unique_ptr<Id_list> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_local: // local
        value.copy< std::unique_ptr<Local> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_local_list: // local_list
        value.copy< std::unique_ptr<Local_list> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_program: // program
        value.copy< std::unique_ptr<Program> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_stmt: // stmt
      case symbol_kind::S_stmt_notempty: // stmt_notempty
        value.copy< std::unique_ptr<Stmt> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_stmt_list: // stmt_list
        value.copy< std::unique_ptr<Stmt_list> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_type: // type
        value.copy< std::unique_ptr<Type> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_var_list: // var_list
        value.copy< std::unique_ptr<Var_list> > (YY_MOVE (that.value));
        break;

      default:
        break;
    }

  }




  template <typename Base>
  parser::symbol_kind_type
  parser::basic_symbol<Base>::type_get () const YY_NOEXCEPT
  {
    return this->kind ();
  }


  template <typename Base>
  bool
  parser::basic_symbol<Base>::empty () const YY_NOEXCEPT
  {
    return this->kind () == symbol_kind::S_YYEMPTY;
  }

  template <typename Base>
  void
  parser::basic_symbol<Base>::move (basic_symbol& s)
  {
    super_type::move (s);
    switch (this->kind ())
    {
      case symbol_kind::S_T_c_const: // T_c_const
        value.move< char > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_T_r_const: // T_r_const
        value.move< double > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_T_d_const: // T_d_const
        value.move< int > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_T_id: // T_id
      case symbol_kind::S_T_s_const: // T_s_const
        value.move< std::string > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_block: // block
        value.move< std::unique_ptr<Block> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_body: // body
        value.move< std::unique_ptr<Body> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_call: // call
        value.move< std::unique_ptr<CallExpr> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_expr: // expr
        value.move< std::unique_ptr<Expr> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_expr_list: // expr_list
        value.move< std::unique_ptr<Expr_list> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_formal: // formal
        value.move< std::unique_ptr<Formal> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_formal_list: // formal_list
        value.move< std::unique_ptr<Formal_list> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_header: // header
        value.move< std::unique_ptr<Header> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_id_list: // id_list
        value.move< std::unique_ptr<Id_list> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_local: // local
        value.move< std::unique_ptr<Local> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_local_list: // local_list
        value.move< std::unique_ptr<Local_list> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_program: // program
        value.move< std::unique_ptr<Program> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_stmt: // stmt
      case symbol_kind::S_stmt_notempty: // stmt_notempty
        value.move< std::unique_ptr<Stmt> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_stmt_list: // stmt_list
        value.move< std::unique_ptr<Stmt_list> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_type: // type
        value.move< std::unique_ptr<Type> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_var_list: // var_list
        value.move< std::unique_ptr<Var_list> > (YY_MOVE (s.value));
        break;

      default:
        break;
    }

    location = YY_MOVE (s.location);
  }

  // by_kind.
  inline
  parser::by_kind::by_kind () YY_NOEXCEPT
    : kind_ (symbol_kind::S_YYEMPTY)
  {}

#if 201103L <= YY_CPLUSPLUS
  inline
  parser::by_kind::by_kind (by_kind&& that) YY_NOEXCEPT
    : kind_ (that.kind_)
  {
    that.clear ();
  }
#endif

  inline
  parser::by_kind::by_kind (const by_kind& that) YY_NOEXCEPT
    : kind_ (that.kind_)
  {}

  inline
  parser::by_kind::by_kind (token_kind_type t) YY_NOEXCEPT
    : kind_ (yytranslate_ (t))
  {}



  inline
  void
  parser::by_kind::clear () YY_NOEXCEPT
  {
    kind_ = symbol_kind::S_YYEMPTY;
  }

  inline
  void
  parser::by_kind::move (by_kind& that)
  {
    kind_ = that.kind_;
    that.clear ();
  }

  inline
  parser::symbol_kind_type
  parser::by_kind::kind () const YY_NOEXCEPT
  {
    return kind_;
  }


  inline
  parser::symbol_kind_type
  parser::by_kind::type_get () const YY_NOEXCEPT
  {
    return this->kind ();
  }


} // yy
#line 2762 "parser.hpp"




#endif // !YY_YY_PARSER_HPP_INCLUDED
