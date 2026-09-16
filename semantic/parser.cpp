// A Bison parser, made by GNU Bison 3.8.2.

// Skeleton implementation for Bison LALR(1) parsers in C++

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

// DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
// especially those whose name start with YY_ or yy_.  They are
// private implementation details that can be changed or removed.



// First part of user prologue.
#line 13 "parser.y"

#include <cstdio>
#include <memory>
#include <string>
#include "lexer.hpp"

extern FILE *yyin;
YY_DECL;

SymbolTable st;

#line 53 "parser.cpp"


#include "parser.hpp"




#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> // FIXME: INFRINGES ON USER NAME SPACE.
#   define YY_(msgid) dgettext ("bison-runtime", msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(msgid) msgid
# endif
#endif


// Whether we are compiled with exception support.
#ifndef YY_EXCEPTIONS
# if defined __GNUC__ && !defined __EXCEPTIONS
#  define YY_EXCEPTIONS 0
# else
#  define YY_EXCEPTIONS 1
# endif
#endif

#define YYRHSLOC(Rhs, K) ((Rhs)[K].location)
/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

# ifndef YYLLOC_DEFAULT
#  define YYLLOC_DEFAULT(Current, Rhs, N)                               \
    do                                                                  \
      if (N)                                                            \
        {                                                               \
          (Current).begin  = YYRHSLOC (Rhs, 1).begin;                   \
          (Current).end    = YYRHSLOC (Rhs, N).end;                     \
        }                                                               \
      else                                                              \
        {                                                               \
          (Current).begin = (Current).end = YYRHSLOC (Rhs, 0).end;      \
        }                                                               \
    while (false)
# endif


// Enable debugging if requested.
#if YYDEBUG

// A pseudo ostream that takes yydebug_ into account.
# define YYCDEBUG if (yydebug_) (*yycdebug_)

# define YY_SYMBOL_PRINT(Title, Symbol)         \
  do {                                          \
    if (yydebug_)                               \
    {                                           \
      *yycdebug_ << Title << ' ';               \
      yy_print_ (*yycdebug_, Symbol);           \
      *yycdebug_ << '\n';                       \
    }                                           \
  } while (false)

# define YY_REDUCE_PRINT(Rule)          \
  do {                                  \
    if (yydebug_)                       \
      yy_reduce_print_ (Rule);          \
  } while (false)

# define YY_STACK_PRINT()               \
  do {                                  \
    if (yydebug_)                       \
      yy_stack_print_ ();                \
  } while (false)

#else // !YYDEBUG

# define YYCDEBUG if (false) std::cerr
# define YY_SYMBOL_PRINT(Title, Symbol)  YY_USE (Symbol)
# define YY_REDUCE_PRINT(Rule)           static_cast<void> (0)
# define YY_STACK_PRINT()                static_cast<void> (0)

#endif // !YYDEBUG

#define yyerrok         (yyerrstatus_ = 0)
#define yyclearin       (yyla.clear ())

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYRECOVERING()  (!!yyerrstatus_)

namespace yy {
#line 150 "parser.cpp"

  /// Build a parser object.
  parser::parser ()
#if YYDEBUG
    : yydebug_ (false),
      yycdebug_ (&std::cerr)
#else

#endif
  {}

  parser::~parser ()
  {}

  parser::syntax_error::~syntax_error () YY_NOEXCEPT YY_NOTHROW
  {}

  /*---------.
  | symbol.  |
  `---------*/



  // by_state.
  parser::by_state::by_state () YY_NOEXCEPT
    : state (empty_state)
  {}

  parser::by_state::by_state (const by_state& that) YY_NOEXCEPT
    : state (that.state)
  {}

  void
  parser::by_state::clear () YY_NOEXCEPT
  {
    state = empty_state;
  }

  void
  parser::by_state::move (by_state& that)
  {
    state = that.state;
    that.clear ();
  }

  parser::by_state::by_state (state_type s) YY_NOEXCEPT
    : state (s)
  {}

  parser::symbol_kind_type
  parser::by_state::kind () const YY_NOEXCEPT
  {
    if (state == empty_state)
      return symbol_kind::S_YYEMPTY;
    else
      return YY_CAST (symbol_kind_type, yystos_[+state]);
  }

  parser::stack_symbol_type::stack_symbol_type ()
  {}

  parser::stack_symbol_type::stack_symbol_type (YY_RVREF (stack_symbol_type) that)
    : super_type (YY_MOVE (that.state), YY_MOVE (that.location))
  {
    switch (that.kind ())
    {
      case symbol_kind::S_T_c_const: // T_c_const
        value.YY_MOVE_OR_COPY< char > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_T_r_const: // T_r_const
        value.YY_MOVE_OR_COPY< double > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_T_d_const: // T_d_const
        value.YY_MOVE_OR_COPY< int > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_T_id: // T_id
      case symbol_kind::S_T_s_const: // T_s_const
        value.YY_MOVE_OR_COPY< std::string > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_block: // block
        value.YY_MOVE_OR_COPY< std::unique_ptr<Block> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_body: // body
        value.YY_MOVE_OR_COPY< std::unique_ptr<Body> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_call: // call
        value.YY_MOVE_OR_COPY< std::unique_ptr<CallExpr> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_expr: // expr
        value.YY_MOVE_OR_COPY< std::unique_ptr<Expr> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_expr_list: // expr_list
        value.YY_MOVE_OR_COPY< std::unique_ptr<Expr_list> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_formal: // formal
        value.YY_MOVE_OR_COPY< std::unique_ptr<Formal> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_formal_list: // formal_list
        value.YY_MOVE_OR_COPY< std::unique_ptr<Formal_list> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_header: // header
        value.YY_MOVE_OR_COPY< std::unique_ptr<Header> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_id_list: // id_list
        value.YY_MOVE_OR_COPY< std::unique_ptr<Id_list> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_local: // local
        value.YY_MOVE_OR_COPY< std::unique_ptr<Local> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_local_list: // local_list
        value.YY_MOVE_OR_COPY< std::unique_ptr<Local_list> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_program: // program
        value.YY_MOVE_OR_COPY< std::unique_ptr<Program> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_stmt: // stmt
      case symbol_kind::S_stmt_notempty: // stmt_notempty
        value.YY_MOVE_OR_COPY< std::unique_ptr<Stmt> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_stmt_list: // stmt_list
        value.YY_MOVE_OR_COPY< std::unique_ptr<Stmt_list> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_type: // type
        value.YY_MOVE_OR_COPY< std::unique_ptr<Type> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_var_list: // var_list
        value.YY_MOVE_OR_COPY< std::unique_ptr<Var_list> > (YY_MOVE (that.value));
        break;

      default:
        break;
    }

#if 201103L <= YY_CPLUSPLUS
    // that is emptied.
    that.state = empty_state;
#endif
  }

  parser::stack_symbol_type::stack_symbol_type (state_type s, YY_MOVE_REF (symbol_type) that)
    : super_type (s, YY_MOVE (that.location))
  {
    switch (that.kind ())
    {
      case symbol_kind::S_T_c_const: // T_c_const
        value.move< char > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_T_r_const: // T_r_const
        value.move< double > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_T_d_const: // T_d_const
        value.move< int > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_T_id: // T_id
      case symbol_kind::S_T_s_const: // T_s_const
        value.move< std::string > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_block: // block
        value.move< std::unique_ptr<Block> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_body: // body
        value.move< std::unique_ptr<Body> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_call: // call
        value.move< std::unique_ptr<CallExpr> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_expr: // expr
        value.move< std::unique_ptr<Expr> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_expr_list: // expr_list
        value.move< std::unique_ptr<Expr_list> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_formal: // formal
        value.move< std::unique_ptr<Formal> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_formal_list: // formal_list
        value.move< std::unique_ptr<Formal_list> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_header: // header
        value.move< std::unique_ptr<Header> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_id_list: // id_list
        value.move< std::unique_ptr<Id_list> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_local: // local
        value.move< std::unique_ptr<Local> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_local_list: // local_list
        value.move< std::unique_ptr<Local_list> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_program: // program
        value.move< std::unique_ptr<Program> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_stmt: // stmt
      case symbol_kind::S_stmt_notempty: // stmt_notempty
        value.move< std::unique_ptr<Stmt> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_stmt_list: // stmt_list
        value.move< std::unique_ptr<Stmt_list> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_type: // type
        value.move< std::unique_ptr<Type> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_var_list: // var_list
        value.move< std::unique_ptr<Var_list> > (YY_MOVE (that.value));
        break;

      default:
        break;
    }

    // that is emptied.
    that.kind_ = symbol_kind::S_YYEMPTY;
  }

#if YY_CPLUSPLUS < 201103L
  parser::stack_symbol_type&
  parser::stack_symbol_type::operator= (const stack_symbol_type& that)
  {
    state = that.state;
    switch (that.kind ())
    {
      case symbol_kind::S_T_c_const: // T_c_const
        value.copy< char > (that.value);
        break;

      case symbol_kind::S_T_r_const: // T_r_const
        value.copy< double > (that.value);
        break;

      case symbol_kind::S_T_d_const: // T_d_const
        value.copy< int > (that.value);
        break;

      case symbol_kind::S_T_id: // T_id
      case symbol_kind::S_T_s_const: // T_s_const
        value.copy< std::string > (that.value);
        break;

      case symbol_kind::S_block: // block
        value.copy< std::unique_ptr<Block> > (that.value);
        break;

      case symbol_kind::S_body: // body
        value.copy< std::unique_ptr<Body> > (that.value);
        break;

      case symbol_kind::S_call: // call
        value.copy< std::unique_ptr<CallExpr> > (that.value);
        break;

      case symbol_kind::S_expr: // expr
        value.copy< std::unique_ptr<Expr> > (that.value);
        break;

      case symbol_kind::S_expr_list: // expr_list
        value.copy< std::unique_ptr<Expr_list> > (that.value);
        break;

      case symbol_kind::S_formal: // formal
        value.copy< std::unique_ptr<Formal> > (that.value);
        break;

      case symbol_kind::S_formal_list: // formal_list
        value.copy< std::unique_ptr<Formal_list> > (that.value);
        break;

      case symbol_kind::S_header: // header
        value.copy< std::unique_ptr<Header> > (that.value);
        break;

      case symbol_kind::S_id_list: // id_list
        value.copy< std::unique_ptr<Id_list> > (that.value);
        break;

      case symbol_kind::S_local: // local
        value.copy< std::unique_ptr<Local> > (that.value);
        break;

      case symbol_kind::S_local_list: // local_list
        value.copy< std::unique_ptr<Local_list> > (that.value);
        break;

      case symbol_kind::S_program: // program
        value.copy< std::unique_ptr<Program> > (that.value);
        break;

      case symbol_kind::S_stmt: // stmt
      case symbol_kind::S_stmt_notempty: // stmt_notempty
        value.copy< std::unique_ptr<Stmt> > (that.value);
        break;

      case symbol_kind::S_stmt_list: // stmt_list
        value.copy< std::unique_ptr<Stmt_list> > (that.value);
        break;

      case symbol_kind::S_type: // type
        value.copy< std::unique_ptr<Type> > (that.value);
        break;

      case symbol_kind::S_var_list: // var_list
        value.copy< std::unique_ptr<Var_list> > (that.value);
        break;

      default:
        break;
    }

    location = that.location;
    return *this;
  }

  parser::stack_symbol_type&
  parser::stack_symbol_type::operator= (stack_symbol_type& that)
  {
    state = that.state;
    switch (that.kind ())
    {
      case symbol_kind::S_T_c_const: // T_c_const
        value.move< char > (that.value);
        break;

      case symbol_kind::S_T_r_const: // T_r_const
        value.move< double > (that.value);
        break;

      case symbol_kind::S_T_d_const: // T_d_const
        value.move< int > (that.value);
        break;

      case symbol_kind::S_T_id: // T_id
      case symbol_kind::S_T_s_const: // T_s_const
        value.move< std::string > (that.value);
        break;

      case symbol_kind::S_block: // block
        value.move< std::unique_ptr<Block> > (that.value);
        break;

      case symbol_kind::S_body: // body
        value.move< std::unique_ptr<Body> > (that.value);
        break;

      case symbol_kind::S_call: // call
        value.move< std::unique_ptr<CallExpr> > (that.value);
        break;

      case symbol_kind::S_expr: // expr
        value.move< std::unique_ptr<Expr> > (that.value);
        break;

      case symbol_kind::S_expr_list: // expr_list
        value.move< std::unique_ptr<Expr_list> > (that.value);
        break;

      case symbol_kind::S_formal: // formal
        value.move< std::unique_ptr<Formal> > (that.value);
        break;

      case symbol_kind::S_formal_list: // formal_list
        value.move< std::unique_ptr<Formal_list> > (that.value);
        break;

      case symbol_kind::S_header: // header
        value.move< std::unique_ptr<Header> > (that.value);
        break;

      case symbol_kind::S_id_list: // id_list
        value.move< std::unique_ptr<Id_list> > (that.value);
        break;

      case symbol_kind::S_local: // local
        value.move< std::unique_ptr<Local> > (that.value);
        break;

      case symbol_kind::S_local_list: // local_list
        value.move< std::unique_ptr<Local_list> > (that.value);
        break;

      case symbol_kind::S_program: // program
        value.move< std::unique_ptr<Program> > (that.value);
        break;

      case symbol_kind::S_stmt: // stmt
      case symbol_kind::S_stmt_notempty: // stmt_notempty
        value.move< std::unique_ptr<Stmt> > (that.value);
        break;

      case symbol_kind::S_stmt_list: // stmt_list
        value.move< std::unique_ptr<Stmt_list> > (that.value);
        break;

      case symbol_kind::S_type: // type
        value.move< std::unique_ptr<Type> > (that.value);
        break;

      case symbol_kind::S_var_list: // var_list
        value.move< std::unique_ptr<Var_list> > (that.value);
        break;

      default:
        break;
    }

    location = that.location;
    // that is emptied.
    that.state = empty_state;
    return *this;
  }
#endif

  template <typename Base>
  void
  parser::yy_destroy_ (const char* yymsg, basic_symbol<Base>& yysym) const
  {
    if (yymsg)
      YY_SYMBOL_PRINT (yymsg, yysym);
  }

#if YYDEBUG
  template <typename Base>
  void
  parser::yy_print_ (std::ostream& yyo, const basic_symbol<Base>& yysym) const
  {
    std::ostream& yyoutput = yyo;
    YY_USE (yyoutput);
    if (yysym.empty ())
      yyo << "empty symbol";
    else
      {
        symbol_kind_type yykind = yysym.kind ();
        yyo << (yykind < YYNTOKENS ? "token" : "nterm")
            << ' ' << yysym.name () << " ("
            << yysym.location << ": ";
        YY_USE (yykind);
        yyo << ')';
      }
  }
#endif

  void
  parser::yypush_ (const char* m, YY_MOVE_REF (stack_symbol_type) sym)
  {
    if (m)
      YY_SYMBOL_PRINT (m, sym);
    yystack_.push (YY_MOVE (sym));
  }

  void
  parser::yypush_ (const char* m, state_type s, YY_MOVE_REF (symbol_type) sym)
  {
#if 201103L <= YY_CPLUSPLUS
    yypush_ (m, stack_symbol_type (s, std::move (sym)));
#else
    stack_symbol_type ss (s, sym);
    yypush_ (m, ss);
#endif
  }

  void
  parser::yypop_ (int n) YY_NOEXCEPT
  {
    yystack_.pop (n);
  }

#if YYDEBUG
  std::ostream&
  parser::debug_stream () const
  {
    return *yycdebug_;
  }

  void
  parser::set_debug_stream (std::ostream& o)
  {
    yycdebug_ = &o;
  }


  parser::debug_level_type
  parser::debug_level () const
  {
    return yydebug_;
  }

  void
  parser::set_debug_level (debug_level_type l)
  {
    yydebug_ = l;
  }
#endif // YYDEBUG

  parser::state_type
  parser::yy_lr_goto_state_ (state_type yystate, int yysym)
  {
    int yyr = yypgoto_[yysym - YYNTOKENS] + yystate;
    if (0 <= yyr && yyr <= yylast_ && yycheck_[yyr] == yystate)
      return yytable_[yyr];
    else
      return yydefgoto_[yysym - YYNTOKENS];
  }

  bool
  parser::yy_pact_value_is_default_ (int yyvalue) YY_NOEXCEPT
  {
    return yyvalue == yypact_ninf_;
  }

  bool
  parser::yy_table_value_is_error_ (int yyvalue) YY_NOEXCEPT
  {
    return yyvalue == yytable_ninf_;
  }

  int
  parser::operator() ()
  {
    return parse ();
  }

  int
  parser::parse ()
  {
    int yyn;
    /// Length of the RHS of the rule being reduced.
    int yylen = 0;

    // Error handling.
    int yynerrs_ = 0;
    int yyerrstatus_ = 0;

    /// The lookahead symbol.
    symbol_type yyla;

    /// The locations where the error started and ended.
    stack_symbol_type yyerror_range[3];

    /// The return value of parse ().
    int yyresult;

#if YY_EXCEPTIONS
    try
#endif // YY_EXCEPTIONS
      {
    YYCDEBUG << "Starting parse\n";


    /* Initialize the stack.  The initial state will be set in
       yynewstate, since the latter expects the semantical and the
       location values to have been already stored, initialize these
       stacks with a primary value.  */
    yystack_.clear ();
    yypush_ (YY_NULLPTR, 0, YY_MOVE (yyla));

  /*-----------------------------------------------.
  | yynewstate -- push a new symbol on the stack.  |
  `-----------------------------------------------*/
  yynewstate:
    YYCDEBUG << "Entering state " << int (yystack_[0].state) << '\n';
    YY_STACK_PRINT ();

    // Accept?
    if (yystack_[0].state == yyfinal_)
      YYACCEPT;

    goto yybackup;


  /*-----------.
  | yybackup.  |
  `-----------*/
  yybackup:
    // Try to take a decision without lookahead.
    yyn = yypact_[+yystack_[0].state];
    if (yy_pact_value_is_default_ (yyn))
      goto yydefault;

    // Read a lookahead token.
    if (yyla.empty ())
      {
        YYCDEBUG << "Reading a token\n";
#if YY_EXCEPTIONS
        try
#endif // YY_EXCEPTIONS
          {
            symbol_type yylookahead (yylex ());
            yyla.move (yylookahead);
          }
#if YY_EXCEPTIONS
        catch (const syntax_error& yyexc)
          {
            YYCDEBUG << "Caught exception: " << yyexc.what() << '\n';
            error (yyexc);
            goto yyerrlab1;
          }
#endif // YY_EXCEPTIONS
      }
    YY_SYMBOL_PRINT ("Next token is", yyla);

    if (yyla.kind () == symbol_kind::S_YYerror)
    {
      // The scanner already issued an error message, process directly
      // to error recovery.  But do not keep the error token as
      // lookahead, it is too special and may lead us to an endless
      // loop in error recovery. */
      yyla.kind_ = symbol_kind::S_YYUNDEF;
      goto yyerrlab1;
    }

    /* If the proper action on seeing token YYLA.TYPE is to reduce or
       to detect an error, take that action.  */
    yyn += yyla.kind ();
    if (yyn < 0 || yylast_ < yyn || yycheck_[yyn] != yyla.kind ())
      {
        goto yydefault;
      }

    // Reduce or error.
    yyn = yytable_[yyn];
    if (yyn <= 0)
      {
        if (yy_table_value_is_error_ (yyn))
          goto yyerrlab;
        yyn = -yyn;
        goto yyreduce;
      }

    // Count tokens shifted since error; after three, turn off error status.
    if (yyerrstatus_)
      --yyerrstatus_;

    // Shift the lookahead token.
    yypush_ ("Shifting", state_type (yyn), YY_MOVE (yyla));
    goto yynewstate;


  /*-----------------------------------------------------------.
  | yydefault -- do the default action for the current state.  |
  `-----------------------------------------------------------*/
  yydefault:
    yyn = yydefact_[+yystack_[0].state];
    if (yyn == 0)
      goto yyerrlab;
    goto yyreduce;


  /*-----------------------------.
  | yyreduce -- do a reduction.  |
  `-----------------------------*/
  yyreduce:
    yylen = yyr2_[yyn];
    {
      stack_symbol_type yylhs;
      yylhs.state = yy_lr_goto_state_ (yystack_[yylen].state, yyr1_[yyn]);
      /* Variants are always initialized to an empty instance of the
         correct type. The default '$$ = $1' action is NOT applied
         when using variants.  */
      switch (yyr1_[yyn])
    {
      case symbol_kind::S_T_c_const: // T_c_const
        yylhs.value.emplace< char > ();
        break;

      case symbol_kind::S_T_r_const: // T_r_const
        yylhs.value.emplace< double > ();
        break;

      case symbol_kind::S_T_d_const: // T_d_const
        yylhs.value.emplace< int > ();
        break;

      case symbol_kind::S_T_id: // T_id
      case symbol_kind::S_T_s_const: // T_s_const
        yylhs.value.emplace< std::string > ();
        break;

      case symbol_kind::S_block: // block
        yylhs.value.emplace< std::unique_ptr<Block> > ();
        break;

      case symbol_kind::S_body: // body
        yylhs.value.emplace< std::unique_ptr<Body> > ();
        break;

      case symbol_kind::S_call: // call
        yylhs.value.emplace< std::unique_ptr<CallExpr> > ();
        break;

      case symbol_kind::S_expr: // expr
        yylhs.value.emplace< std::unique_ptr<Expr> > ();
        break;

      case symbol_kind::S_expr_list: // expr_list
        yylhs.value.emplace< std::unique_ptr<Expr_list> > ();
        break;

      case symbol_kind::S_formal: // formal
        yylhs.value.emplace< std::unique_ptr<Formal> > ();
        break;

      case symbol_kind::S_formal_list: // formal_list
        yylhs.value.emplace< std::unique_ptr<Formal_list> > ();
        break;

      case symbol_kind::S_header: // header
        yylhs.value.emplace< std::unique_ptr<Header> > ();
        break;

      case symbol_kind::S_id_list: // id_list
        yylhs.value.emplace< std::unique_ptr<Id_list> > ();
        break;

      case symbol_kind::S_local: // local
        yylhs.value.emplace< std::unique_ptr<Local> > ();
        break;

      case symbol_kind::S_local_list: // local_list
        yylhs.value.emplace< std::unique_ptr<Local_list> > ();
        break;

      case symbol_kind::S_program: // program
        yylhs.value.emplace< std::unique_ptr<Program> > ();
        break;

      case symbol_kind::S_stmt: // stmt
      case symbol_kind::S_stmt_notempty: // stmt_notempty
        yylhs.value.emplace< std::unique_ptr<Stmt> > ();
        break;

      case symbol_kind::S_stmt_list: // stmt_list
        yylhs.value.emplace< std::unique_ptr<Stmt_list> > ();
        break;

      case symbol_kind::S_type: // type
        yylhs.value.emplace< std::unique_ptr<Type> > ();
        break;

      case symbol_kind::S_var_list: // var_list
        yylhs.value.emplace< std::unique_ptr<Var_list> > ();
        break;

      default:
        break;
    }


      // Default location.
      {
        stack_type::slice range (yystack_, yylen);
        YYLLOC_DEFAULT (yylhs.location, range, yylen);
        yyerror_range[1].location = yylhs.location;
      }

      // Perform the reduction.
      YY_REDUCE_PRINT (yyn);
#if YY_EXCEPTIONS
      try
#endif // YY_EXCEPTIONS
        {
          switch (yyn)
            {
  case 2: // program: "program" T_id ';' body '.'
#line 107 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Program> > () = std::make_unique<Program>(YY_MOVE (yystack_[3].value.as < std::string > ()), YY_MOVE (yystack_[1].value.as < std::unique_ptr<Body> > ())); /* std::cout << "AST: " << *$$ << std::endl; */ yylhs.value.as < std::unique_ptr<Program> > ()->sem_analyze(); }
#line 953 "parser.cpp"
    break;

  case 3: // body: local_list block
#line 111 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Body> > () = std::make_unique<Body>(YY_MOVE (yystack_[1].value.as < std::unique_ptr<Local_list> > ()), YY_MOVE (yystack_[0].value.as < std::unique_ptr<Block> > ())); }
#line 959 "parser.cpp"
    break;

  case 4: // local_list: %empty
#line 115 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Local_list> > () = std::make_unique<Local_list>(); }
#line 965 "parser.cpp"
    break;

  case 5: // local_list: local_list local
#line 116 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Local_list> > () = YY_MOVE (yystack_[1].value.as < std::unique_ptr<Local_list> > ()); yylhs.value.as < std::unique_ptr<Local_list> > ()->append(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Local> > ())); }
#line 971 "parser.cpp"
    break;

  case 6: // var_list: id_list ':' type ';'
#line 120 "parser.y"
                                                   { yylhs.value.as < std::unique_ptr<Var_list> > () = std::make_unique<Var_list>(YY_MOVE (yystack_[3].value.as < std::unique_ptr<Id_list> > ()), YY_MOVE (yystack_[1].value.as < std::unique_ptr<Type> > ())); }
#line 977 "parser.cpp"
    break;

  case 7: // var_list: var_list id_list ':' type ';'
#line 121 "parser.y"
                                                   { yylhs.value.as < std::unique_ptr<Var_list> > () = YY_MOVE (yystack_[4].value.as < std::unique_ptr<Var_list> > ()); yylhs.value.as < std::unique_ptr<Var_list> > ()->append(YY_MOVE (yystack_[3].value.as < std::unique_ptr<Id_list> > ()), YY_MOVE (yystack_[1].value.as < std::unique_ptr<Type> > ())); }
#line 983 "parser.cpp"
    break;

  case 8: // local: "var" var_list
#line 125 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Local> > () = std::make_unique<VarDec>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Var_list> > ())); }
#line 989 "parser.cpp"
    break;

  case 9: // local: "label" id_list ';'
#line 126 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Local> > () = std::make_unique<Label>(YY_MOVE (yystack_[1].value.as < std::unique_ptr<Id_list> > ())); }
#line 995 "parser.cpp"
    break;

  case 10: // local: header ';' body ';'
#line 127 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Local> > () = std::make_unique<FuncDef>(YY_MOVE (yystack_[3].value.as < std::unique_ptr<Header> > ()), YY_MOVE (yystack_[1].value.as < std::unique_ptr<Body> > ())); }
#line 1001 "parser.cpp"
    break;

  case 11: // local: "forward" header ';'
#line 128 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Local> > () = std::make_unique<Forward>(YY_MOVE (yystack_[1].value.as < std::unique_ptr<Header> > ())); }
#line 1007 "parser.cpp"
    break;

  case 12: // header: "procedure" T_id '(' formal_list ')'
#line 132 "parser.y"
                                                        { yylhs.value.as < std::unique_ptr<Header> > () = std::make_unique<Proc>(YY_MOVE (yystack_[3].value.as < std::string > ()), YY_MOVE (yystack_[1].value.as < std::unique_ptr<Formal_list> > ())); }
#line 1013 "parser.cpp"
    break;

  case 13: // header: "procedure" T_id '(' ')'
#line 133 "parser.y"
                                                        { yylhs.value.as < std::unique_ptr<Header> > () = std::make_unique<Proc>(YY_MOVE (yystack_[2].value.as < std::string > ())); }
#line 1019 "parser.cpp"
    break;

  case 14: // header: "function" T_id '(' formal_list ')' ':' type
#line 134 "parser.y"
                                                        { yylhs.value.as < std::unique_ptr<Header> > () = std::make_unique<Func>(YY_MOVE (yystack_[5].value.as < std::string > ()), YY_MOVE (yystack_[3].value.as < std::unique_ptr<Formal_list> > ()), YY_MOVE (yystack_[0].value.as < std::unique_ptr<Type> > ())); }
#line 1025 "parser.cpp"
    break;

  case 15: // header: "function" T_id '(' ')' ':' type
#line 135 "parser.y"
                                                        { yylhs.value.as < std::unique_ptr<Header> > () = std::make_unique<Func>(YY_MOVE (yystack_[4].value.as < std::string > ()), YY_MOVE (yystack_[0].value.as < std::unique_ptr<Type> > ())); }
#line 1031 "parser.cpp"
    break;

  case 16: // formal_list: formal
#line 139 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Formal_list> > () = std::make_unique<Formal_list>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Formal> > ())); }
#line 1037 "parser.cpp"
    break;

  case 17: // formal_list: formal_list ';' formal
#line 140 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Formal_list> > () = YY_MOVE (yystack_[2].value.as < std::unique_ptr<Formal_list> > ()); yylhs.value.as < std::unique_ptr<Formal_list> > ()->append(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Formal> > ())); }
#line 1043 "parser.cpp"
    break;

  case 18: // formal: "var" id_list ':' type
#line 144 "parser.y"
                               { yylhs.value.as < std::unique_ptr<Formal> > () = std::make_unique<Formal>(true, YY_MOVE (yystack_[2].value.as < std::unique_ptr<Id_list> > ()), YY_MOVE (yystack_[0].value.as < std::unique_ptr<Type> > ())); }
#line 1049 "parser.cpp"
    break;

  case 19: // formal: id_list ':' type
#line 145 "parser.y"
                               { yylhs.value.as < std::unique_ptr<Formal> > () = std::make_unique<Formal>(false, YY_MOVE (yystack_[2].value.as < std::unique_ptr<Id_list> > ()), YY_MOVE (yystack_[0].value.as < std::unique_ptr<Type> > ())); }
#line 1055 "parser.cpp"
    break;

  case 20: // id_list: T_id
#line 149 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Id_list> > () = std::make_unique<Id_list>(YY_MOVE (yystack_[0].value.as < std::string > ())); }
#line 1061 "parser.cpp"
    break;

  case 21: // id_list: id_list ',' T_id
#line 150 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Id_list> > () = YY_MOVE (yystack_[2].value.as < std::unique_ptr<Id_list> > ()); yylhs.value.as < std::unique_ptr<Id_list> > ()->append(YY_MOVE (yystack_[0].value.as < std::string > ())); }
#line 1067 "parser.cpp"
    break;

  case 22: // type: "integer"
#line 154 "parser.y"
                                        { yylhs.value.as < std::unique_ptr<Type> > () = std::make_unique<DataType>(D_type::INT); }
#line 1073 "parser.cpp"
    break;

  case 23: // type: "real"
#line 155 "parser.y"
                                        { yylhs.value.as < std::unique_ptr<Type> > () = std::make_unique<DataType>(D_type::REAL); }
#line 1079 "parser.cpp"
    break;

  case 24: // type: "boolean"
#line 156 "parser.y"
                                        { yylhs.value.as < std::unique_ptr<Type> > () = std::make_unique<DataType>(D_type::BOOL); }
#line 1085 "parser.cpp"
    break;

  case 25: // type: "char"
#line 157 "parser.y"
                                        { yylhs.value.as < std::unique_ptr<Type> > () = std::make_unique<DataType>(D_type::CHAR); }
#line 1091 "parser.cpp"
    break;

  case 26: // type: "array" '[' T_d_const ']' "of" type
#line 158 "parser.y"
                                        { yylhs.value.as < std::unique_ptr<Type> > () = std::make_unique<Array>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Type> > ()), YY_MOVE (yystack_[3].value.as < int > ())); }
#line 1097 "parser.cpp"
    break;

  case 27: // type: "array" "of" type
#line 159 "parser.y"
                                        { yylhs.value.as < std::unique_ptr<Type> > () = std::make_unique<Array>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Type> > ())); }
#line 1103 "parser.cpp"
    break;

  case 28: // type: '^' type
#line 160 "parser.y"
                                        { yylhs.value.as < std::unique_ptr<Type> > () = std::make_unique<Pointer>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Type> > ())); }
#line 1109 "parser.cpp"
    break;

  case 29: // block: "begin" "end"
#line 164 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Block> > () = std::make_unique<Block>(); }
#line 1115 "parser.cpp"
    break;

  case 30: // block: "begin" stmt_list "end"
#line 165 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Block> > () = std::make_unique<Block>(YY_MOVE (yystack_[1].value.as < std::unique_ptr<Stmt_list> > ())); }
#line 1121 "parser.cpp"
    break;

  case 31: // stmt_list: stmt_notempty
#line 169 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt_list> > () = std::make_unique<Stmt_list>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Stmt> > ())); }
#line 1127 "parser.cpp"
    break;

  case 32: // stmt_list: stmt_list ';' stmt_notempty
#line 170 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt_list> > () = YY_MOVE (yystack_[2].value.as < std::unique_ptr<Stmt_list> > ()); yylhs.value.as < std::unique_ptr<Stmt_list> > ()->append(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Stmt> > ())); }
#line 1133 "parser.cpp"
    break;

  case 33: // stmt: %empty
#line 174 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<Empty>(); }
#line 1139 "parser.cpp"
    break;

  case 34: // stmt: expr ":=" expr
#line 175 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<Assign>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1145 "parser.cpp"
    break;

  case 35: // stmt: block
#line 176 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = YY_MOVE (yystack_[0].value.as < std::unique_ptr<Block> > ()); }
#line 1151 "parser.cpp"
    break;

  case 36: // stmt: call
#line 177 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<CallStmt>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<CallExpr> > ())); }
#line 1157 "parser.cpp"
    break;

  case 37: // stmt: "if" expr "then" stmt "else" stmt
#line 178 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<If>(YY_MOVE (yystack_[4].value.as < std::unique_ptr<Expr> > ()), YY_MOVE (yystack_[2].value.as < std::unique_ptr<Stmt> > ()), YY_MOVE (yystack_[0].value.as < std::unique_ptr<Stmt> > ())); }
#line 1163 "parser.cpp"
    break;

  case 38: // stmt: "if" expr "then" stmt
#line 179 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<If>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), YY_MOVE (yystack_[0].value.as < std::unique_ptr<Stmt> > ())); }
#line 1169 "parser.cpp"
    break;

  case 39: // stmt: "while" expr "do" stmt
#line 180 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<While>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), YY_MOVE (yystack_[0].value.as < std::unique_ptr<Stmt> > ())); }
#line 1175 "parser.cpp"
    break;

  case 40: // stmt: T_id ':' stmt
#line 181 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<Label_stmt>(YY_MOVE (yystack_[2].value.as < std::string > ()), YY_MOVE (yystack_[0].value.as < std::unique_ptr<Stmt> > ())); }
#line 1181 "parser.cpp"
    break;

  case 41: // stmt: "goto" T_id
#line 182 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<Goto>(YY_MOVE (yystack_[0].value.as < std::string > ())); }
#line 1187 "parser.cpp"
    break;

  case 42: // stmt: "return"
#line 183 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<Return>(); }
#line 1193 "parser.cpp"
    break;

  case 43: // stmt: "new" '[' expr ']' expr
#line 184 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<Mem>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ()), YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ())); }
#line 1199 "parser.cpp"
    break;

  case 44: // stmt: "new" expr
#line 185 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<Mem>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1205 "parser.cpp"
    break;

  case 45: // stmt: "dispose" '[' ']' expr
#line 186 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<Free>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ()), true); }
#line 1211 "parser.cpp"
    break;

  case 46: // stmt: "dispose" expr
#line 187 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<Free>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ()), false); }
#line 1217 "parser.cpp"
    break;

  case 47: // stmt_notempty: expr ":=" expr
#line 191 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<Assign>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1223 "parser.cpp"
    break;

  case 48: // stmt_notempty: block
#line 192 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = YY_MOVE (yystack_[0].value.as < std::unique_ptr<Block> > ()); }
#line 1229 "parser.cpp"
    break;

  case 49: // stmt_notempty: call
#line 193 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<CallStmt>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<CallExpr> > ())); }
#line 1235 "parser.cpp"
    break;

  case 50: // stmt_notempty: "if" expr "then" stmt "else" stmt
#line 194 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<If>(YY_MOVE (yystack_[4].value.as < std::unique_ptr<Expr> > ()), YY_MOVE (yystack_[2].value.as < std::unique_ptr<Stmt> > ()), YY_MOVE (yystack_[0].value.as < std::unique_ptr<Stmt> > ())); }
#line 1241 "parser.cpp"
    break;

  case 51: // stmt_notempty: "if" expr "then" stmt
#line 195 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<If>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), YY_MOVE (yystack_[0].value.as < std::unique_ptr<Stmt> > ())); }
#line 1247 "parser.cpp"
    break;

  case 52: // stmt_notempty: "while" expr "do" stmt
#line 196 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<While>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), YY_MOVE (yystack_[0].value.as < std::unique_ptr<Stmt> > ())); }
#line 1253 "parser.cpp"
    break;

  case 53: // stmt_notempty: T_id ':' stmt
#line 197 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<Label_stmt>(YY_MOVE (yystack_[2].value.as < std::string > ()), YY_MOVE (yystack_[0].value.as < std::unique_ptr<Stmt> > ())); }
#line 1259 "parser.cpp"
    break;

  case 54: // stmt_notempty: "goto" T_id
#line 198 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<Goto>(YY_MOVE (yystack_[0].value.as < std::string > ())); }
#line 1265 "parser.cpp"
    break;

  case 55: // stmt_notempty: "return"
#line 199 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<Return>(); }
#line 1271 "parser.cpp"
    break;

  case 56: // stmt_notempty: "new" '[' expr ']' expr
#line 200 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<Mem>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ()), YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ())); }
#line 1277 "parser.cpp"
    break;

  case 57: // stmt_notempty: "new" expr
#line 201 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<Mem>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1283 "parser.cpp"
    break;

  case 58: // stmt_notempty: "dispose" '[' ']' expr
#line 202 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<Free>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ()), true); }
#line 1289 "parser.cpp"
    break;

  case 59: // stmt_notempty: "dispose" expr
#line 203 "parser.y"
                                    { yylhs.value.as < std::unique_ptr<Stmt> > () = std::make_unique<Free>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ()), false); }
#line 1295 "parser.cpp"
    break;

  case 60: // expr_list: expr
#line 207 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr_list> > () = std::make_unique<Expr_list>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1301 "parser.cpp"
    break;

  case 61: // expr_list: expr_list ',' expr
#line 208 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr_list> > () = YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr_list> > ()); yylhs.value.as < std::unique_ptr<Expr_list> > ()->append(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1307 "parser.cpp"
    break;

  case 62: // expr: T_id
#line 212 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<Id>(YY_MOVE (yystack_[0].value.as < std::string > ())); }
#line 1313 "parser.cpp"
    break;

  case 63: // expr: "result"
#line 213 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<Result>(); }
#line 1319 "parser.cpp"
    break;

  case 64: // expr: T_s_const
#line 214 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<ConstString>(YY_MOVE (yystack_[0].value.as < std::string > ())); }
#line 1325 "parser.cpp"
    break;

  case 65: // expr: expr '[' expr ']'
#line 215 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<Array_elem>(YY_MOVE (yystack_[3].value.as < std::unique_ptr<Expr> > ()), YY_MOVE (yystack_[1].value.as < std::unique_ptr<Expr> > ())); }
#line 1331 "parser.cpp"
    break;

  case 66: // expr: expr '^'
#line 216 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<Deref>(YY_MOVE (yystack_[1].value.as < std::unique_ptr<Expr> > ())); }
#line 1337 "parser.cpp"
    break;

  case 67: // expr: '(' expr ')'
#line 217 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = YY_MOVE (yystack_[1].value.as < std::unique_ptr<Expr> > ()); }
#line 1343 "parser.cpp"
    break;

  case 68: // expr: T_d_const
#line 218 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<ConstInt>(YY_MOVE (yystack_[0].value.as < int > ())); }
#line 1349 "parser.cpp"
    break;

  case 69: // expr: "true"
#line 219 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<ConstBool>(true); }
#line 1355 "parser.cpp"
    break;

  case 70: // expr: "false"
#line 220 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<ConstBool>(false); }
#line 1361 "parser.cpp"
    break;

  case 71: // expr: T_r_const
#line 221 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<ConstReal>(YY_MOVE (yystack_[0].value.as < double > ())); }
#line 1367 "parser.cpp"
    break;

  case 72: // expr: T_c_const
#line 222 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<ConstChar>(YY_MOVE (yystack_[0].value.as < char > ())); }
#line 1373 "parser.cpp"
    break;

  case 73: // expr: "nil"
#line 223 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<Nil>(); }
#line 1379 "parser.cpp"
    break;

  case 74: // expr: call
#line 224 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = YY_MOVE (yystack_[0].value.as < std::unique_ptr<CallExpr> > ()); }
#line 1385 "parser.cpp"
    break;

  case 75: // expr: '@' expr
#line 225 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<Ref>(YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1391 "parser.cpp"
    break;

  case 76: // expr: "not" expr
#line 226 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<UnOp>(OpType::NOT, YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1397 "parser.cpp"
    break;

  case 77: // expr: '+' expr
#line 227 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<UnOp>(OpType::PLUS, YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1403 "parser.cpp"
    break;

  case 78: // expr: '-' expr
#line 228 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<UnOp>(OpType::MINUS, YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1409 "parser.cpp"
    break;

  case 79: // expr: expr '+' expr
#line 229 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<BinOp>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), OpType::PLUS, YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1415 "parser.cpp"
    break;

  case 80: // expr: expr '-' expr
#line 230 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<BinOp>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), OpType::MINUS, YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1421 "parser.cpp"
    break;

  case 81: // expr: expr '*' expr
#line 231 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<BinOp>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), OpType::MULT, YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1427 "parser.cpp"
    break;

  case 82: // expr: expr '/' expr
#line 232 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<BinOp>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), OpType::DIV_SYM, YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1433 "parser.cpp"
    break;

  case 83: // expr: expr "div" expr
#line 233 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<BinOp>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), OpType::DIV, YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1439 "parser.cpp"
    break;

  case 84: // expr: expr "mod" expr
#line 234 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<BinOp>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), OpType::MOD, YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1445 "parser.cpp"
    break;

  case 85: // expr: expr "or" expr
#line 235 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<BinOp>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), OpType::OR, YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1451 "parser.cpp"
    break;

  case 86: // expr: expr "and" expr
#line 236 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<BinOp>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), OpType::AND, YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1457 "parser.cpp"
    break;

  case 87: // expr: expr '=' expr
#line 237 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<BinOp>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), OpType::EQ, YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1463 "parser.cpp"
    break;

  case 88: // expr: expr "<>" expr
#line 238 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<BinOp>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), OpType::NEQ, YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1469 "parser.cpp"
    break;

  case 89: // expr: expr '<' expr
#line 239 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<BinOp>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), OpType::LE, YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1475 "parser.cpp"
    break;

  case 90: // expr: expr "<=" expr
#line 240 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<BinOp>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), OpType::LE_EQ, YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1481 "parser.cpp"
    break;

  case 91: // expr: expr '>' expr
#line 241 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<BinOp>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), OpType::GR, YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1487 "parser.cpp"
    break;

  case 92: // expr: expr ">=" expr
#line 242 "parser.y"
                                { yylhs.value.as < std::unique_ptr<Expr> > () = std::make_unique<BinOp>(YY_MOVE (yystack_[2].value.as < std::unique_ptr<Expr> > ()), OpType::GR_EQ, YY_MOVE (yystack_[0].value.as < std::unique_ptr<Expr> > ())); }
#line 1493 "parser.cpp"
    break;

  case 93: // call: T_id '(' expr_list ')'
#line 246 "parser.y"
                                { yylhs.value.as < std::unique_ptr<CallExpr> > () = std::make_unique<CallExpr>(YY_MOVE (yystack_[3].value.as < std::string > ()), YY_MOVE (yystack_[1].value.as < std::unique_ptr<Expr_list> > ())); }
#line 1499 "parser.cpp"
    break;

  case 94: // call: T_id '(' ')'
#line 247 "parser.y"
                                { yylhs.value.as < std::unique_ptr<CallExpr> > () = std::make_unique<CallExpr>(YY_MOVE (yystack_[2].value.as < std::string > ())); }
#line 1505 "parser.cpp"
    break;


#line 1509 "parser.cpp"

            default:
              break;
            }
        }
#if YY_EXCEPTIONS
      catch (const syntax_error& yyexc)
        {
          YYCDEBUG << "Caught exception: " << yyexc.what() << '\n';
          error (yyexc);
          YYERROR;
        }
#endif // YY_EXCEPTIONS
      YY_SYMBOL_PRINT ("-> $$ =", yylhs);
      yypop_ (yylen);
      yylen = 0;

      // Shift the result of the reduction.
      yypush_ (YY_NULLPTR, YY_MOVE (yylhs));
    }
    goto yynewstate;


  /*--------------------------------------.
  | yyerrlab -- here on detecting error.  |
  `--------------------------------------*/
  yyerrlab:
    // If not already recovering from an error, report this error.
    if (!yyerrstatus_)
      {
        ++yynerrs_;
        context yyctx (*this, yyla);
        std::string msg = yysyntax_error_ (yyctx);
        error (yyla.location, YY_MOVE (msg));
      }


    yyerror_range[1].location = yyla.location;
    if (yyerrstatus_ == 3)
      {
        /* If just tried and failed to reuse lookahead token after an
           error, discard it.  */

        // Return failure if at end of input.
        if (yyla.kind () == symbol_kind::S_YYEOF)
          YYABORT;
        else if (!yyla.empty ())
          {
            yy_destroy_ ("Error: discarding", yyla);
            yyla.clear ();
          }
      }

    // Else will try to reuse lookahead token after shifting the error token.
    goto yyerrlab1;


  /*---------------------------------------------------.
  | yyerrorlab -- error raised explicitly by YYERROR.  |
  `---------------------------------------------------*/
  yyerrorlab:
    /* Pacify compilers when the user code never invokes YYERROR and
       the label yyerrorlab therefore never appears in user code.  */
    if (false)
      YYERROR;

    /* Do not reclaim the symbols of the rule whose action triggered
       this YYERROR.  */
    yypop_ (yylen);
    yylen = 0;
    YY_STACK_PRINT ();
    goto yyerrlab1;


  /*-------------------------------------------------------------.
  | yyerrlab1 -- common code for both syntax error and YYERROR.  |
  `-------------------------------------------------------------*/
  yyerrlab1:
    yyerrstatus_ = 3;   // Each real token shifted decrements this.
    // Pop stack until we find a state that shifts the error token.
    for (;;)
      {
        yyn = yypact_[+yystack_[0].state];
        if (!yy_pact_value_is_default_ (yyn))
          {
            yyn += symbol_kind::S_YYerror;
            if (0 <= yyn && yyn <= yylast_
                && yycheck_[yyn] == symbol_kind::S_YYerror)
              {
                yyn = yytable_[yyn];
                if (0 < yyn)
                  break;
              }
          }

        // Pop the current state because it cannot handle the error token.
        if (yystack_.size () == 1)
          YYABORT;

        yyerror_range[1].location = yystack_[0].location;
        yy_destroy_ ("Error: popping", yystack_[0]);
        yypop_ ();
        YY_STACK_PRINT ();
      }
    {
      stack_symbol_type error_token;

      yyerror_range[2].location = yyla.location;
      YYLLOC_DEFAULT (error_token.location, yyerror_range, 2);

      // Shift the error token.
      error_token.state = state_type (yyn);
      yypush_ ("Shifting", YY_MOVE (error_token));
    }
    goto yynewstate;


  /*-------------------------------------.
  | yyacceptlab -- YYACCEPT comes here.  |
  `-------------------------------------*/
  yyacceptlab:
    yyresult = 0;
    goto yyreturn;


  /*-----------------------------------.
  | yyabortlab -- YYABORT comes here.  |
  `-----------------------------------*/
  yyabortlab:
    yyresult = 1;
    goto yyreturn;


  /*-----------------------------------------------------.
  | yyreturn -- parsing is finished, return the result.  |
  `-----------------------------------------------------*/
  yyreturn:
    if (!yyla.empty ())
      yy_destroy_ ("Cleanup: discarding lookahead", yyla);

    /* Do not reclaim the symbols of the rule whose action triggered
       this YYABORT or YYACCEPT.  */
    yypop_ (yylen);
    YY_STACK_PRINT ();
    while (1 < yystack_.size ())
      {
        yy_destroy_ ("Cleanup: popping", yystack_[0]);
        yypop_ ();
      }

    return yyresult;
  }
#if YY_EXCEPTIONS
    catch (...)
      {
        YYCDEBUG << "Exception caught: cleaning lookahead and stack\n";
        // Do not try to display the values of the reclaimed symbols,
        // as their printers might throw an exception.
        if (!yyla.empty ())
          yy_destroy_ (YY_NULLPTR, yyla);

        while (1 < yystack_.size ())
          {
            yy_destroy_ (YY_NULLPTR, yystack_[0]);
            yypop_ ();
          }
        throw;
      }
#endif // YY_EXCEPTIONS
  }

  void
  parser::error (const syntax_error& yyexc)
  {
    error (yyexc.location, yyexc.what ());
  }

  /* Return YYSTR after stripping away unnecessary quotes and
     backslashes, so that it's suitable for yyerror.  The heuristic is
     that double-quoting is unnecessary unless the string contains an
     apostrophe, a comma, or backslash (other than backslash-backslash).
     YYSTR is taken from yytname.  */
  std::string
  parser::yytnamerr_ (const char *yystr)
  {
    if (*yystr == '"')
      {
        std::string yyr;
        char const *yyp = yystr;

        for (;;)
          switch (*++yyp)
            {
            case '\'':
            case ',':
              goto do_not_strip_quotes;

            case '\\':
              if (*++yyp != '\\')
                goto do_not_strip_quotes;
              else
                goto append;

            append:
            default:
              yyr += *yyp;
              break;

            case '"':
              return yyr;
            }
      do_not_strip_quotes: ;
      }

    return yystr;
  }

  std::string
  parser::symbol_name (symbol_kind_type yysymbol)
  {
    return yytnamerr_ (yytname_[yysymbol]);
  }



  // parser::context.
  parser::context::context (const parser& yyparser, const symbol_type& yyla)
    : yyparser_ (yyparser)
    , yyla_ (yyla)
  {}

  int
  parser::context::expected_tokens (symbol_kind_type yyarg[], int yyargn) const
  {
    // Actual number of expected tokens
    int yycount = 0;

    const int yyn = yypact_[+yyparser_.yystack_[0].state];
    if (!yy_pact_value_is_default_ (yyn))
      {
        /* Start YYX at -YYN if negative to avoid negative indexes in
           YYCHECK.  In other words, skip the first -YYN actions for
           this state because they are default actions.  */
        const int yyxbegin = yyn < 0 ? -yyn : 0;
        // Stay within bounds of both yycheck and yytname.
        const int yychecklim = yylast_ - yyn + 1;
        const int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
        for (int yyx = yyxbegin; yyx < yyxend; ++yyx)
          if (yycheck_[yyx + yyn] == yyx && yyx != symbol_kind::S_YYerror
              && !yy_table_value_is_error_ (yytable_[yyx + yyn]))
            {
              if (!yyarg)
                ++yycount;
              else if (yycount == yyargn)
                return 0;
              else
                yyarg[yycount++] = YY_CAST (symbol_kind_type, yyx);
            }
      }

    if (yyarg && yycount == 0 && 0 < yyargn)
      yyarg[0] = symbol_kind::S_YYEMPTY;
    return yycount;
  }






  int
  parser::yy_syntax_error_arguments_ (const context& yyctx,
                                                 symbol_kind_type yyarg[], int yyargn) const
  {
    /* There are many possibilities here to consider:
       - If this state is a consistent state with a default action, then
         the only way this function was invoked is if the default action
         is an error action.  In that case, don't check for expected
         tokens because there are none.
       - The only way there can be no lookahead present (in yyla) is
         if this state is a consistent state with a default action.
         Thus, detecting the absence of a lookahead is sufficient to
         determine that there is no unexpected or expected token to
         report.  In that case, just report a simple "syntax error".
       - Don't assume there isn't a lookahead just because this state is
         a consistent state with a default action.  There might have
         been a previous inconsistent state, consistent state with a
         non-default action, or user semantic action that manipulated
         yyla.  (However, yyla is currently not documented for users.)
       - Of course, the expected token list depends on states to have
         correct lookahead information, and it depends on the parser not
         to perform extra reductions after fetching a lookahead from the
         scanner and before detecting a syntax error.  Thus, state merging
         (from LALR or IELR) and default reductions corrupt the expected
         token list.  However, the list is correct for canonical LR with
         one exception: it will still contain any token that will not be
         accepted due to an error action in a later state.
    */

    if (!yyctx.lookahead ().empty ())
      {
        if (yyarg)
          yyarg[0] = yyctx.token ();
        int yyn = yyctx.expected_tokens (yyarg ? yyarg + 1 : yyarg, yyargn - 1);
        return yyn + 1;
      }
    return 0;
  }

  // Generate an error message.
  std::string
  parser::yysyntax_error_ (const context& yyctx) const
  {
    // Its maximum.
    enum { YYARGS_MAX = 5 };
    // Arguments of yyformat.
    symbol_kind_type yyarg[YYARGS_MAX];
    int yycount = yy_syntax_error_arguments_ (yyctx, yyarg, YYARGS_MAX);

    char const* yyformat = YY_NULLPTR;
    switch (yycount)
      {
#define YYCASE_(N, S)                         \
        case N:                               \
          yyformat = S;                       \
        break
      default: // Avoid compiler warnings.
        YYCASE_ (0, YY_("syntax error"));
        YYCASE_ (1, YY_("syntax error, unexpected %s"));
        YYCASE_ (2, YY_("syntax error, unexpected %s, expecting %s"));
        YYCASE_ (3, YY_("syntax error, unexpected %s, expecting %s or %s"));
        YYCASE_ (4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
        YYCASE_ (5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
      }

    std::string yyres;
    // Argument number.
    std::ptrdiff_t yyi = 0;
    for (char const* yyp = yyformat; *yyp; ++yyp)
      if (yyp[0] == '%' && yyp[1] == 's' && yyi < yycount)
        {
          yyres += symbol_name (yyarg[yyi++]);
          ++yyp;
        }
      else
        yyres += *yyp;
    return yyres;
  }


  const signed char parser::yypact_ninf_ = -80;

  const signed char parser::yytable_ninf_ = -50;

  const short
  parser::yypact_[] =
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

  const signed char
  parser::yydefact_[] =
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

  const short
  parser::yypgoto_[] =
  {
     -80,   -80,   107,   -80,   -80,   -80,   149,    69,    -2,   -11,
     -61,    14,   -80,   -79,    92,   -80,    -7,    -9
  };

  const unsigned char
  parser::yydefgoto_[] =
  {
       0,     2,     6,     7,    49,    15,    16,   133,   134,   135,
     146,   106,    40,   107,    41,   111,   108,    55
  };

  const short
  parser::yytable_[] =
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

  const short
  parser::yycheck_[] =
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

  const signed char
  parser::yystos_[] =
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

  const signed char
  parser::yyr1_[] =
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

  const signed char
  parser::yyr2_[] =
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


#if YYDEBUG || 1
  // YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
  // First, the terminals, then, starting at \a YYNTOKENS, nonterminals.
  const char*
  const parser::yytname_[] =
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
#endif


#if YYDEBUG
  const unsigned char
  parser::yyrline_[] =
  {
       0,   107,   107,   111,   115,   116,   120,   121,   125,   126,
     127,   128,   132,   133,   134,   135,   139,   140,   144,   145,
     149,   150,   154,   155,   156,   157,   158,   159,   160,   164,
     165,   169,   170,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     207,   208,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,   236,   237,   238,   239,
     240,   241,   242,   246,   247
  };

  void
  parser::yy_stack_print_ () const
  {
    *yycdebug_ << "Stack now";
    for (stack_type::const_iterator
           i = yystack_.begin (),
           i_end = yystack_.end ();
         i != i_end; ++i)
      *yycdebug_ << ' ' << int (i->state);
    *yycdebug_ << '\n';
  }

  void
  parser::yy_reduce_print_ (int yyrule) const
  {
    int yylno = yyrline_[yyrule];
    int yynrhs = yyr2_[yyrule];
    // Print the symbols being reduced, and their result.
    *yycdebug_ << "Reducing stack by rule " << yyrule - 1
               << " (line " << yylno << "):\n";
    // The symbols being reduced.
    for (int yyi = 0; yyi < yynrhs; yyi++)
      YY_SYMBOL_PRINT ("   $" << yyi + 1 << " =",
                       yystack_[(yynrhs) - (yyi + 1)]);
  }
#endif // YYDEBUG


} // yy
#line 2236 "parser.cpp"

#line 250 "parser.y"


void yy::parser::error(const location_type &l, const std::string &m)  {
    std::cerr << "\033[91mError: " << m << " at line "<< l.begin.line << "\033[0m" << std::endl;
    std::exit(1);
}

int main() {
    yy::parser p;
    int result = p.parse();

    if(result == 0)
        printf("Successful parsing\n");

    return result;
}
