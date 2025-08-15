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
#define YYPURE 2

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"

/*
 *  Copyright(c) 2019-2023 rev.ng Labs Srl. All Rights Reserved.
 *
 *  This program is distributed in the hope that it will be useful,
 *  but WITHOUT ANY WARRANTY; without even the implied warranty of
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 *  GNU General Public License for more details.
 *
 *  You should have received a copy of the GNU General Public License
 *  along with this program; if not, see <http://www.gnu.org/licenses/>.
 */

#include "idef-parser.h"
#include "parser-helpers.h"
#include "idef-parser.tab.h"
#include "idef-parser.yy.h"

/* Uncomment this to disable yyasserts */
/* #define NDEBUG */

#define ERR_LINE_CONTEXT 40


#line 96 "target/hexagon/idef-parser.p/idef-parser.tab.c"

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

#include "idef-parser.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_IN = 3,                         /* IN  */
  YYSYMBOL_INAME = 4,                      /* INAME  */
  YYSYMBOL_VAR = 5,                        /* VAR  */
  YYSYMBOL_ABS = 6,                        /* ABS  */
  YYSYMBOL_CROUND = 7,                     /* CROUND  */
  YYSYMBOL_ROUND = 8,                      /* ROUND  */
  YYSYMBOL_CIRCADD = 9,                    /* CIRCADD  */
  YYSYMBOL_COUNTONES = 10,                 /* COUNTONES  */
  YYSYMBOL_INC = 11,                       /* INC  */
  YYSYMBOL_DEC = 12,                       /* DEC  */
  YYSYMBOL_ANDA = 13,                      /* ANDA  */
  YYSYMBOL_ORA = 14,                       /* ORA  */
  YYSYMBOL_XORA = 15,                      /* XORA  */
  YYSYMBOL_PLUSPLUS = 16,                  /* PLUSPLUS  */
  YYSYMBOL_ASL = 17,                       /* ASL  */
  YYSYMBOL_ASR = 18,                       /* ASR  */
  YYSYMBOL_LSR = 19,                       /* LSR  */
  YYSYMBOL_EQ = 20,                        /* EQ  */
  YYSYMBOL_NEQ = 21,                       /* NEQ  */
  YYSYMBOL_LTE = 22,                       /* LTE  */
  YYSYMBOL_GTE = 23,                       /* GTE  */
  YYSYMBOL_MIN = 24,                       /* MIN  */
  YYSYMBOL_MAX = 25,                       /* MAX  */
  YYSYMBOL_ANDL = 26,                      /* ANDL  */
  YYSYMBOL_FOR = 27,                       /* FOR  */
  YYSYMBOL_ICIRC = 28,                     /* ICIRC  */
  YYSYMBOL_IF = 29,                        /* IF  */
  YYSYMBOL_MUN = 30,                       /* MUN  */
  YYSYMBOL_FSCR = 31,                      /* FSCR  */
  YYSYMBOL_FCHK = 32,                      /* FCHK  */
  YYSYMBOL_SXT = 33,                       /* SXT  */
  YYSYMBOL_ZXT = 34,                       /* ZXT  */
  YYSYMBOL_CONSTEXT = 35,                  /* CONSTEXT  */
  YYSYMBOL_LOCNT = 36,                     /* LOCNT  */
  YYSYMBOL_BREV = 37,                      /* BREV  */
  YYSYMBOL_SIGN = 38,                      /* SIGN  */
  YYSYMBOL_LOAD = 39,                      /* LOAD  */
  YYSYMBOL_STORE = 40,                     /* STORE  */
  YYSYMBOL_PC = 41,                        /* PC  */
  YYSYMBOL_LPCFG = 42,                     /* LPCFG  */
  YYSYMBOL_LOAD_CANCEL = 43,               /* LOAD_CANCEL  */
  YYSYMBOL_STORE_CANCEL = 44,              /* STORE_CANCEL  */
  YYSYMBOL_CANCEL = 45,                    /* CANCEL  */
  YYSYMBOL_IDENTITY = 46,                  /* IDENTITY  */
  YYSYMBOL_ROTL = 47,                      /* ROTL  */
  YYSYMBOL_INSBITS = 48,                   /* INSBITS  */
  YYSYMBOL_SETBITS = 49,                   /* SETBITS  */
  YYSYMBOL_EXTRANGE = 50,                  /* EXTRANGE  */
  YYSYMBOL_CAST4_8U = 51,                  /* CAST4_8U  */
  YYSYMBOL_FAIL = 52,                      /* FAIL  */
  YYSYMBOL_CARRY_FROM_ADD = 53,            /* CARRY_FROM_ADD  */
  YYSYMBOL_ADDSAT64 = 54,                  /* ADDSAT64  */
  YYSYMBOL_LSBNEW = 55,                    /* LSBNEW  */
  YYSYMBOL_TYPE_SIZE_T = 56,               /* TYPE_SIZE_T  */
  YYSYMBOL_TYPE_INT = 57,                  /* TYPE_INT  */
  YYSYMBOL_TYPE_SIGNED = 58,               /* TYPE_SIGNED  */
  YYSYMBOL_TYPE_UNSIGNED = 59,             /* TYPE_UNSIGNED  */
  YYSYMBOL_TYPE_LONG = 60,                 /* TYPE_LONG  */
  YYSYMBOL_REG = 61,                       /* REG  */
  YYSYMBOL_IMM = 62,                       /* IMM  */
  YYSYMBOL_PRED = 63,                      /* PRED  */
  YYSYMBOL_ELSE = 64,                      /* ELSE  */
  YYSYMBOL_MPY = 65,                       /* MPY  */
  YYSYMBOL_SAT = 66,                       /* SAT  */
  YYSYMBOL_CAST = 67,                      /* CAST  */
  YYSYMBOL_DEPOSIT = 68,                   /* DEPOSIT  */
  YYSYMBOL_SETHALF = 69,                   /* SETHALF  */
  YYSYMBOL_EXTRACT = 70,                   /* EXTRACT  */
  YYSYMBOL_71_ = 71,                       /* '('  */
  YYSYMBOL_72_ = 72,                       /* ','  */
  YYSYMBOL_73_ = 73,                       /* '='  */
  YYSYMBOL_74_ = 74,                       /* '?'  */
  YYSYMBOL_75_ = 75,                       /* ':'  */
  YYSYMBOL_76_ = 76,                       /* '|'  */
  YYSYMBOL_77_ = 77,                       /* '^'  */
  YYSYMBOL_ANDOR = 78,                     /* ANDOR  */
  YYSYMBOL_79_ = 79,                       /* '&'  */
  YYSYMBOL_80_ = 80,                       /* '<'  */
  YYSYMBOL_81_ = 81,                       /* '>'  */
  YYSYMBOL_82_ = 82,                       /* '-'  */
  YYSYMBOL_83_ = 83,                       /* '+'  */
  YYSYMBOL_84_ = 84,                       /* '*'  */
  YYSYMBOL_85_ = 85,                       /* '/'  */
  YYSYMBOL_86_ = 86,                       /* '%'  */
  YYSYMBOL_87_ = 87,                       /* '~'  */
  YYSYMBOL_88_ = 88,                       /* '!'  */
  YYSYMBOL_89_ = 89,                       /* '['  */
  YYSYMBOL_90_ = 90,                       /* ')'  */
  YYSYMBOL_91_ = 91,                       /* '{'  */
  YYSYMBOL_92_ = 92,                       /* '}'  */
  YYSYMBOL_93_ = 93,                       /* ';'  */
  YYSYMBOL_YYACCEPT = 94,                  /* $accept  */
  YYSYMBOL_input = 95,                     /* input  */
  YYSYMBOL_instructions = 96,              /* instructions  */
  YYSYMBOL_instruction = 97,               /* instruction  */
  YYSYMBOL_98_1 = 98,                      /* $@1  */
  YYSYMBOL_99_2 = 99,                      /* $@2  */
  YYSYMBOL_arguments = 100,                /* arguments  */
  YYSYMBOL_argument_list = 101,            /* argument_list  */
  YYSYMBOL_var = 102,                      /* var  */
  YYSYMBOL_type_int = 103,                 /* type_int  */
  YYSYMBOL_type_uint = 104,                /* type_uint  */
  YYSYMBOL_type_ulonglong = 105,           /* type_ulonglong  */
  YYSYMBOL_var_type = 106,                 /* var_type  */
  YYSYMBOL_var_decl = 107,                 /* var_decl  */
  YYSYMBOL_code = 108,                     /* code  */
  YYSYMBOL_109_3 = 109,                    /* $@3  */
  YYSYMBOL_argument_decl = 110,            /* argument_decl  */
  YYSYMBOL_code_block = 111,               /* code_block  */
  YYSYMBOL_statements = 112,               /* statements  */
  YYSYMBOL_statement = 113,                /* statement  */
  YYSYMBOL_assign_statement = 114,         /* assign_statement  */
  YYSYMBOL_control_statement = 115,        /* control_statement  */
  YYSYMBOL_frame_check = 116,              /* frame_check  */
  YYSYMBOL_cancel_statement = 117,         /* cancel_statement  */
  YYSYMBOL_if_statement = 118,             /* if_statement  */
  YYSYMBOL_119_4 = 119,                    /* $@4  */
  YYSYMBOL_for_statement = 120,            /* for_statement  */
  YYSYMBOL_121_5 = 121,                    /* $@5  */
  YYSYMBOL_if_stmt = 122,                  /* if_stmt  */
  YYSYMBOL_123_6 = 123,                    /* $@6  */
  YYSYMBOL_rvalue = 124,                   /* rvalue  */
  YYSYMBOL_125_7 = 125,                    /* $@7  */
  YYSYMBOL_126_8 = 126,                    /* $@8  */
  YYSYMBOL_lvalue = 127                    /* lvalue  */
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
typedef yytype_int16 yy_state_t;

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

#if 1

/* The parser invokes alloca or malloc; define the necessary symbols.  */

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
# define YYCOPY_NEEDED 1
#endif /* 1 */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL \
             && defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
  YYLTYPE yyls_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE) \
             + YYSIZEOF (YYLTYPE)) \
      + 2 * YYSTACK_GAP_MAXIMUM)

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
#define YYFINAL  7
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   2283

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  94
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  34
/* YYNRULES -- Number of rules.  */
#define YYNRULES  133
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  372

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   326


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
       2,     2,     2,    88,     2,     2,     2,    86,    79,     2,
      71,    90,    84,    83,    72,    82,     2,    85,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    75,    93,
      80,    73,    81,    74,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    89,     2,     2,    77,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    91,    76,    92,    87,     2,     2,     2,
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
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    78
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   100,   100,   108,   109,   113,   117,   112,   125,   131,
     132,   134,   135,   138,   153,   154,   155,   156,   157,   158,
     159,   167,   173,   178,   183,   191,   205,   221,   227,   226,
     233,   237,   243,   247,   251,   257,   258,   262,   263,   267,
     268,   269,   270,   271,   274,   280,   286,   293,   300,   307,
     314,   321,   326,   337,   346,   356,   365,   372,   379,   386,
     393,   400,   401,   402,   403,   406,   409,   413,   417,   420,
     426,   425,   437,   436,   455,   454,   465,   469,   470,   474,
     478,   482,   493,   503,   507,   512,   517,   522,   527,   532,
     542,   547,   552,   557,   562,   567,   572,   577,   582,   587,
     592,   597,   602,   607,   619,   631,   643,   656,   663,   655,
     673,   678,   686,   694,   698,   703,   708,   713,   718,   723,
     729,   734,   740,   746,   751,   765,   773,   778,   783,   788,
     793,   801,   805,   809
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if 1
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "IN", "INAME", "VAR",
  "ABS", "CROUND", "ROUND", "CIRCADD", "COUNTONES", "INC", "DEC", "ANDA",
  "ORA", "XORA", "PLUSPLUS", "ASL", "ASR", "LSR", "EQ", "NEQ", "LTE",
  "GTE", "MIN", "MAX", "ANDL", "FOR", "ICIRC", "IF", "MUN", "FSCR", "FCHK",
  "SXT", "ZXT", "CONSTEXT", "LOCNT", "BREV", "SIGN", "LOAD", "STORE", "PC",
  "LPCFG", "LOAD_CANCEL", "STORE_CANCEL", "CANCEL", "IDENTITY", "ROTL",
  "INSBITS", "SETBITS", "EXTRANGE", "CAST4_8U", "FAIL", "CARRY_FROM_ADD",
  "ADDSAT64", "LSBNEW", "TYPE_SIZE_T", "TYPE_INT", "TYPE_SIGNED",
  "TYPE_UNSIGNED", "TYPE_LONG", "REG", "IMM", "PRED", "ELSE", "MPY", "SAT",
  "CAST", "DEPOSIT", "SETHALF", "EXTRACT", "'('", "','", "'='", "'?'",
  "':'", "'|'", "'^'", "ANDOR", "'&'", "'<'", "'>'", "'-'", "'+'", "'*'",
  "'/'", "'%'", "'~'", "'!'", "'['", "')'", "'{'", "'}'", "';'", "$accept",
  "input", "instructions", "instruction", "$@1", "$@2", "arguments",
  "argument_list", "var", "type_int", "type_uint", "type_ulonglong",
  "var_type", "var_decl", "code", "$@3", "argument_decl", "code_block",
  "statements", "statement", "assign_statement", "control_statement",
  "frame_check", "cancel_statement", "if_statement", "$@4",
  "for_statement", "$@5", "if_stmt", "$@6", "rvalue", "$@7", "$@8",
  "lvalue", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-120)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-134)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      32,  -120,  -120,     5,  -120,    32,   -65,  -120,  -120,     4,
    -120,   -26,  -120,  -120,  -120,  -120,   -56,   -47,   -52,  -120,
    -120,  -120,   120,   509,  -120,  -120,  -120,   579,   -31,   -30,
     -29,   -25,   -19,   -18,   -17,   -16,   -15,   -14,   -12,     1,
       2,  -120,    19,    36,    48,    54,  -120,   -28,  -120,  -120,
    -120,    63,    79,    80,    81,    82,    85,    -3,    86,    87,
      88,  -120,  -120,   -13,   -34,     7,   -22,    89,    90,    92,
     579,    94,    99,   102,   579,   579,   579,   579,   299,  -120,
      16,  -120,  -120,  -120,     9,   -69,    68,  -120,   369,  -120,
    -120,  -120,  -120,  -120,  -120,  -120,   116,    95,    49,   111,
     -67,   579,   579,   579,   579,   579,   579,   123,   579,   579,
     579,   579,   579,   579,   579,   579,   124,   125,   579,   579,
     579,   103,   579,   579,   579,   579,   579,   579,  -120,  -120,
     129,   579,   579,   579,   130,  -120,   579,   579,   579,   651,
     107,  -120,  -120,  -120,   439,  -120,  -120,   579,  -120,  -120,
    -120,  -120,  -120,   579,   579,   579,   579,   579,   579,   579,
     579,  -120,   579,   579,   579,   579,   579,   579,   579,   579,
    -120,   579,   579,   579,   579,   579,   579,   634,  1448,  1516,
     663,  1529,  1542,   121,   675,   749,   761,  1555,  1623,  1636,
     773,   785,   127,   138,  2167,   859,  1649,  -120,  -120,  -120,
     139,  1662,  1730,   871,  1743,  1756,   883,   136,  2167,  2167,
    1769,   140,  1837,  1850,  1863,  -120,  -120,  2167,   509,   -67,
     -67,   -67,  2199,  2199,    84,    84,  2177,   579,  2185,  2192,
     185,    84,    84,   107,   107,  -120,  2167,  2167,  2167,  2167,
    2167,  2167,   579,  -120,   579,   579,  -120,   579,   579,   133,
     179,  -120,  -120,   579,   135,   151,  -120,  -120,   152,   154,
    -120,   579,   579,   579,   579,  -120,   579,   579,  -120,  -120,
     579,   579,   579,   103,   579,  -120,  1874,   895,   969,  1942,
     981,   993,   108,   157,   509,  1005,   150,   153,   155,   156,
    1079,  1955,  1968,  1981,  2049,  2062,  1091,  1103,  2075,   158,
    1115,  -120,  -120,  -120,   579,  -120,  -120,   161,  -120,  -120,
     131,   579,   579,   191,   227,  -120,   579,   579,   579,   579,
     579,  -120,  -120,   579,   579,  -120,   579,  1189,   166,  -120,
    1201,  1213,   169,   176,  2088,  2156,  1225,  1299,  1311,  1323,
    1335,   234,  -120,   171,  -120,  -120,   227,   579,   579,   579,
    -120,  -120,  -120,  -120,  -120,   145,   177,  1409,  1421,  1433,
     188,   103,  -120,  -120,  -120,   242,   172,   180,  -120,  -120,
     168,  -120
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     8,     5,     0,     2,     0,     0,     1,     3,     0,
       6,     0,    30,    34,    31,     9,     0,    12,     0,    32,
      33,    10,     0,    28,     7,    11,    13,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    82,     0,     0,     0,     0,    81,     0,    66,    67,
      68,     0,     0,     0,     0,     0,     0,    76,     0,     0,
       0,    21,    14,    15,    17,    78,    79,    80,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    43,
      83,    22,    23,    24,     0,     0,     0,    42,     0,    38,
      77,    39,    61,    62,    63,    64,    69,     0,     0,     0,
     114,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    16,    18,
       0,     0,     0,     0,     0,   100,     0,     0,     0,     0,
     118,    97,    98,    36,     0,    25,    26,     0,    40,    29,
      27,    37,    70,     0,     0,     0,     0,     0,     0,     0,
       0,   107,     0,     0,     0,     0,     0,     0,     0,     0,
      41,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    55,     0,     0,   131,   132,   133,
       0,     0,     0,     0,     0,     0,     0,    19,    52,    51,
       0,     0,     0,     0,     0,   113,    35,    45,     0,    88,
      89,    90,   101,   102,   105,   106,    94,     0,    92,    93,
      91,   103,   104,    86,    85,    87,    46,    47,    48,    49,
      50,    44,     0,   116,     0,     0,   122,     0,     0,     0,
       0,    74,   110,     0,     0,     0,   121,   126,     0,     0,
      60,     0,     0,     0,     0,   125,     0,     0,   130,    20,
       0,     0,     0,     0,     0,    71,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   108,   115,   117,     0,    95,    96,     0,   119,    75,
       0,     0,     0,     0,     0,   127,     0,     0,     0,     0,
       0,    84,    99,     0,     0,   123,     0,     0,     0,    65,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   109,   120,     0,   111,   112,     0,     0,     0,     0,
     124,   129,   128,    56,    57,     0,     0,     0,     0,     0,
       0,     0,    54,    59,    58,     0,     0,     0,    53,    72,
       0,    73
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -120,  -120,   256,  -120,  -120,  -120,  -120,   249,   -83,  -120,
    -120,  -120,  -120,   -20,  -120,  -120,  -120,   -98,   195,   -75,
    -120,  -120,  -120,  -120,  -120,  -120,  -120,  -120,  -120,  -120,
     -27,  -120,  -120,  -119
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     3,     4,     5,     6,    18,    10,    16,    80,    81,
      82,    83,    84,    99,    24,    86,    17,    87,    88,    89,
      90,    91,    92,    93,    94,   218,    95,   370,    96,   284,
      97,   227,   326,    98
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
     100,   146,   200,    85,   147,     7,     9,    11,  -131,  -131,
    -131,  -131,  -131,   151,    26,   167,   168,   169,  -132,  -132,
    -132,  -132,  -132,   129,   148,    22,   130,  -133,  -133,  -133,
    -133,  -133,    -4,     1,    21,    19,     2,    20,   199,    23,
     101,   102,   103,   135,   128,   118,   104,   139,   140,   141,
     142,   131,   105,   106,   107,   108,   109,   110,    85,   111,
     171,   172,   173,   174,   175,    12,    13,    14,    85,   151,
    -131,   145,   112,   113,   177,   178,   179,   180,   181,   182,
    -132,   184,   185,   186,   187,   188,   189,   190,   191,  -133,
     114,   194,   195,   196,    15,   201,   202,   203,   204,   205,
     206,   153,   154,   155,   208,   209,   210,   115,    26,   212,
     213,   214,   153,   154,   155,   156,   157,   158,   159,   116,
     217,   160,   176,    11,    85,   117,   219,   220,   221,   222,
     223,   224,   225,   226,   119,   228,   229,   230,   231,   232,
     233,   234,   235,   275,   236,   237,   238,   239,   240,   241,
     120,   121,   122,   123,   299,   197,   124,   125,   126,   127,
     149,   133,   132,   134,   198,   136,   167,   168,   169,   161,
     137,   162,   163,   138,   164,   165,   166,   167,   168,   169,
     152,    12,    13,    14,   147,   183,   192,   193,   170,   207,
     199,   169,   211,   269,   249,   282,   283,   286,    85,   258,
     276,   307,   153,   154,   155,   156,   157,   158,   159,   309,
     259,   262,   271,   287,   288,   277,   289,   278,   279,   308,
     280,   281,   311,   328,   329,   312,   285,   313,   314,   332,
     324,   333,    26,   355,   290,   291,   292,   293,   360,   294,
     295,   346,   366,   296,   297,   298,   343,   300,   347,   361,
     365,   153,   154,   155,   156,   157,   158,   159,   367,    78,
     160,     8,   368,   356,    85,   165,   166,   167,   168,   169,
     369,    25,   371,   144,     0,     0,     0,   327,   199,     0,
       0,     0,     0,     0,   330,   331,     0,     0,     0,   334,
     335,   336,   337,   338,     0,     0,   339,   340,     0,   341,
       0,     0,     0,     0,    26,    27,    28,    29,    30,    31,
     162,   163,     0,   164,   165,   166,   167,   168,   169,     0,
     357,   358,   359,    32,    33,     0,    34,    35,    36,     0,
      37,    38,    39,    40,    41,    42,    43,     0,    44,    45,
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,     0,
      65,    66,    67,     0,    68,    69,    70,    71,    72,    73,
      74,     0,     0,     0,    26,    27,    28,    29,    30,    31,
       0,    75,     0,     0,     0,     0,    76,    77,     0,     0,
      78,   143,    79,    32,    33,     0,    34,    35,    36,     0,
      37,    38,    39,    40,    41,    42,    43,     0,    44,    45,
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,     0,
      65,    66,    67,     0,    68,    69,    70,    71,    72,    73,
      74,     0,     0,     0,    26,    27,    28,    29,    30,    31,
       0,    75,     0,     0,     0,     0,    76,    77,     0,     0,
      78,   150,    79,    32,    33,     0,    34,    35,    36,     0,
      37,    38,    39,    40,    41,    42,    43,     0,    44,    45,
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,     0,
      65,    66,    67,     0,    68,    69,    70,    71,    72,    73,
      74,     0,     0,     0,    26,    27,    28,    29,    30,    31,
       0,    75,     0,     0,     0,     0,    76,    77,     0,     0,
      78,   216,    79,    32,    33,     0,    34,    35,    36,     0,
      37,    38,    39,    40,    41,    42,    43,     0,    44,    45,
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,     0,
      65,    66,    67,     0,    68,    69,    70,    71,    72,    73,
      74,     0,     0,     0,    26,    27,    28,    29,    30,    31,
       0,    75,     0,     0,     0,     0,    76,    77,     0,     0,
      78,     0,    79,    32,    33,     0,     0,    35,     0,     0,
      37,     0,    39,    40,    41,    42,    43,     0,    44,    45,
      46,    47,     0,     0,     0,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,     0,
      65,    66,    67,     0,    68,    69,    70,    71,    72,    73,
      74,   153,   154,   155,   156,   157,   158,   159,     0,     0,
     160,    75,     0,     0,     0,     0,    76,    77,   153,   154,
     155,   156,   157,   158,   159,     0,     0,   160,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,     0,   160,
       0,     0,   153,   154,   155,   156,   157,   158,   159,     0,
       0,   160,     0,     0,     0,     0,   242,     0,   161,     0,
     162,   163,     0,   164,   165,   166,   167,   168,   169,     0,
       0,     0,     0,     0,   243,   161,     0,   162,   163,     0,
     164,   165,   166,   167,   168,   169,     0,   161,     0,   162,
     163,   215,   164,   165,   166,   167,   168,   169,     0,   161,
       0,   162,   163,   246,   164,   165,   166,   167,   168,   169,
       0,     0,     0,     0,     0,   250,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   160,     0,     0,   153,   154,
     155,   156,   157,   158,   159,     0,     0,   160,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,     0,   160,
       0,     0,   153,   154,   155,   156,   157,   158,   159,     0,
       0,   160,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   161,     0,   162,   163,     0,   164,   165,
     166,   167,   168,   169,     0,   161,     0,   162,   163,   251,
     164,   165,   166,   167,   168,   169,     0,   161,     0,   162,
     163,   252,   164,   165,   166,   167,   168,   169,     0,   161,
       0,   162,   163,   256,   164,   165,   166,   167,   168,   169,
       0,     0,     0,     0,     0,   257,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   160,     0,     0,   153,   154,
     155,   156,   157,   158,   159,     0,     0,   160,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,     0,   160,
       0,     0,   153,   154,   155,   156,   157,   158,   159,     0,
       0,   160,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   161,     0,   162,   163,     0,   164,   165,
     166,   167,   168,   169,     0,   161,     0,   162,   163,   260,
     164,   165,   166,   167,   168,   169,     0,   161,     0,   162,
     163,   265,   164,   165,   166,   167,   168,   169,     0,   161,
       0,   162,   163,   268,   164,   165,   166,   167,   168,   169,
       0,     0,     0,     0,     0,   302,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   160,     0,     0,   153,   154,
     155,   156,   157,   158,   159,     0,     0,   160,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,     0,   160,
       0,     0,   153,   154,   155,   156,   157,   158,   159,     0,
       0,   160,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   161,     0,   162,   163,     0,   164,   165,
     166,   167,   168,   169,     0,   161,     0,   162,   163,   303,
     164,   165,   166,   167,   168,   169,     0,   161,     0,   162,
     163,   305,   164,   165,   166,   167,   168,   169,     0,   161,
       0,   162,   163,   306,   164,   165,   166,   167,   168,   169,
       0,     0,     0,     0,     0,   310,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   160,     0,     0,   153,   154,
     155,   156,   157,   158,   159,     0,     0,   160,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,     0,   160,
       0,     0,   153,   154,   155,   156,   157,   158,   159,     0,
       0,   160,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   161,     0,   162,   163,     0,   164,   165,
     166,   167,   168,   169,     0,   161,     0,   162,   163,   315,
     164,   165,   166,   167,   168,   169,     0,   161,     0,   162,
     163,   321,   164,   165,   166,   167,   168,   169,     0,   161,
       0,   162,   163,   322,   164,   165,   166,   167,   168,   169,
       0,     0,     0,     0,     0,   325,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   160,     0,     0,   153,   154,
     155,   156,   157,   158,   159,     0,     0,   160,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,     0,   160,
       0,     0,   153,   154,   155,   156,   157,   158,   159,     0,
       0,   160,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   161,     0,   162,   163,     0,   164,   165,
     166,   167,   168,   169,     0,   161,     0,   162,   163,   342,
     164,   165,   166,   167,   168,   169,     0,   161,     0,   162,
     163,   344,   164,   165,   166,   167,   168,   169,     0,   161,
       0,   162,   163,   345,   164,   165,   166,   167,   168,   169,
       0,     0,     0,     0,     0,   350,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   160,     0,     0,   153,   154,
     155,   156,   157,   158,   159,     0,     0,   160,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,     0,   160,
       0,     0,   153,   154,   155,   156,   157,   158,   159,     0,
       0,   160,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   161,     0,   162,   163,     0,   164,   165,
     166,   167,   168,   169,     0,   161,     0,   162,   163,   351,
     164,   165,   166,   167,   168,   169,     0,   161,     0,   162,
     163,   352,   164,   165,   166,   167,   168,   169,     0,   161,
       0,   162,   163,   353,   164,   165,   166,   167,   168,   169,
       0,     0,     0,     0,     0,   354,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   160,     0,     0,   153,   154,
     155,   156,   157,   158,   159,     0,     0,   160,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,     0,   160,
       0,     0,     0,     0,     0,   153,   154,   155,   156,   157,
     158,   159,     0,     0,   160,     0,     0,     0,     0,     0,
       0,     0,     0,   161,     0,   162,   163,     0,   164,   165,
     166,   167,   168,   169,     0,   161,     0,   162,   163,   362,
     164,   165,   166,   167,   168,   169,     0,   161,     0,   162,
     163,   363,   164,   165,   166,   167,   168,   169,     0,     0,
     244,     0,   161,   364,   162,   163,     0,   164,   165,   166,
     167,   168,   169,   153,   154,   155,   156,   157,   158,   159,
       0,     0,   160,     0,     0,     0,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   160,     0,     0,     0,   153,
     154,   155,   156,   157,   158,   159,     0,     0,   160,     0,
       0,     0,   153,   154,   155,   156,   157,   158,   159,     0,
       0,   160,     0,     0,     0,     0,     0,     0,   245,     0,
     161,     0,   162,   163,     0,   164,   165,   166,   167,   168,
     169,   247,     0,   161,     0,   162,   163,     0,   164,   165,
     166,   167,   168,   169,   248,     0,   161,     0,   162,   163,
       0,   164,   165,   166,   167,   168,   169,   253,     0,   161,
       0,   162,   163,     0,   164,   165,   166,   167,   168,   169,
     153,   154,   155,   156,   157,   158,   159,     0,     0,   160,
       0,     0,     0,   153,   154,   155,   156,   157,   158,   159,
       0,     0,   160,     0,     0,     0,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   160,     0,     0,     0,   153,
     154,   155,   156,   157,   158,   159,     0,     0,   160,     0,
       0,     0,     0,     0,     0,   254,     0,   161,     0,   162,
     163,     0,   164,   165,   166,   167,   168,   169,   255,     0,
     161,     0,   162,   163,     0,   164,   165,   166,   167,   168,
     169,   261,     0,   161,     0,   162,   163,     0,   164,   165,
     166,   167,   168,   169,   263,     0,   161,     0,   162,   163,
       0,   164,   165,   166,   167,   168,   169,   153,   154,   155,
     156,   157,   158,   159,     0,     0,   160,     0,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,     0,   160,
       0,     0,     0,   153,   154,   155,   156,   157,   158,   159,
       0,     0,   160,     0,     0,     0,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   160,     0,     0,     0,     0,
       0,     0,   264,     0,   161,     0,   162,   163,     0,   164,
     165,   166,   167,   168,   169,   266,     0,   161,     0,   162,
     163,     0,   164,   165,   166,   167,   168,   169,   267,     0,
     161,     0,   162,   163,     0,   164,   165,   166,   167,   168,
     169,   270,     0,   161,     0,   162,   163,     0,   164,   165,
     166,   167,   168,   169,   153,   154,   155,   156,   157,   158,
     159,     0,     0,   160,     0,     0,     0,   153,   154,   155,
     156,   157,   158,   159,     0,     0,   160,     0,     0,     0,
     153,   154,   155,   156,   157,   158,   159,     0,     0,   160,
       0,   153,   154,   155,   156,   157,   158,   159,     0,     0,
     160,     0,     0,     0,     0,     0,     0,     0,     0,   272,
       0,   161,     0,   162,   163,     0,   164,   165,   166,   167,
     168,   169,   273,     0,   161,     0,   162,   163,     0,   164,
     165,   166,   167,   168,   169,   274,     0,   161,     0,   162,
     163,     0,   164,   165,   166,   167,   168,   169,   161,   301,
     162,   163,     0,   164,   165,   166,   167,   168,   169,   153,
     154,   155,   156,   157,   158,   159,     0,     0,   160,     0,
       0,     0,   153,   154,   155,   156,   157,   158,   159,     0,
       0,   160,     0,     0,     0,   153,   154,   155,   156,   157,
     158,   159,     0,     0,   160,     0,     0,     0,   153,   154,
     155,   156,   157,   158,   159,     0,     0,   160,     0,     0,
       0,     0,     0,     0,   304,     0,   161,     0,   162,   163,
       0,   164,   165,   166,   167,   168,   169,   316,     0,   161,
       0,   162,   163,     0,   164,   165,   166,   167,   168,   169,
     317,     0,   161,     0,   162,   163,     0,   164,   165,   166,
     167,   168,   169,   318,     0,   161,     0,   162,   163,     0,
     164,   165,   166,   167,   168,   169,   153,   154,   155,   156,
     157,   158,   159,     0,     0,   160,     0,     0,     0,   153,
     154,   155,   156,   157,   158,   159,     0,     0,   160,     0,
       0,     0,   153,   154,   155,   156,   157,   158,   159,     0,
       0,   160,     0,     0,     0,   153,   154,   155,   156,   157,
     158,   159,     0,     0,   160,     0,     0,     0,     0,     0,
       0,   319,     0,   161,     0,   162,   163,     0,   164,   165,
     166,   167,   168,   169,   320,     0,   161,     0,   162,   163,
       0,   164,   165,   166,   167,   168,   169,   323,     0,   161,
       0,   162,   163,     0,   164,   165,   166,   167,   168,   169,
     348,     0,   161,     0,   162,   163,     0,   164,   165,   166,
     167,   168,   169,   153,   154,   155,   156,   157,   158,   159,
       0,     0,   160,     0,   153,   154,   155,   156,   157,   158,
     159,     0,     0,   160,   153,   154,   155,   156,   157,   158,
     159,     0,   153,   154,   155,   156,   157,   158,   159,   153,
     154,   155,   156,   157,   158,   159,   153,   154,   155,     0,
       0,   158,   159,     0,     0,     0,     0,     0,   349,     0,
     161,     0,   162,   163,     0,   164,   165,   166,   167,   168,
     169,   161,     0,   162,   163,     0,   164,   165,   166,   167,
     168,   169,     0,   162,   163,     0,   164,   165,   166,   167,
     168,   169,   163,     0,   164,   165,   166,   167,   168,   169,
       0,   164,   165,   166,   167,   168,   169,     0,     0,   165,
     166,   167,   168,   169
};

static const yytype_int16 yycheck[] =
{
      27,    84,   121,    23,    73,     0,    71,     3,    11,    12,
      13,    14,    15,    88,     5,    82,    83,    84,    11,    12,
      13,    14,    15,    57,    93,    72,    60,    11,    12,    13,
      14,    15,     0,     1,    90,    61,     4,    63,   121,    91,
      71,    71,    71,    70,    57,    73,    71,    74,    75,    76,
      77,    73,    71,    71,    71,    71,    71,    71,    78,    71,
      11,    12,    13,    14,    15,    61,    62,    63,    88,   144,
      73,    62,    71,    71,   101,   102,   103,   104,   105,   106,
      73,   108,   109,   110,   111,   112,   113,   114,   115,    73,
      71,   118,   119,   120,    90,   122,   123,   124,   125,   126,
     127,    17,    18,    19,   131,   132,   133,    71,     5,   136,
     137,   138,    17,    18,    19,    20,    21,    22,    23,    71,
     147,    26,    73,     3,   144,    71,   153,   154,   155,   156,
     157,   158,   159,   160,    71,   162,   163,   164,   165,   166,
     167,   168,   169,   218,   171,   172,   173,   174,   175,   176,
      71,    71,    71,    71,   273,    52,    71,    71,    71,    71,
      92,    71,    73,    71,    61,    71,    82,    83,    84,    74,
      71,    76,    77,    71,    79,    80,    81,    82,    83,    84,
      64,    61,    62,    63,    73,    62,    62,    62,    93,    60,
     273,    84,    62,    57,    73,    62,    17,    62,   218,    72,
     227,    93,    17,    18,    19,    20,    21,    22,    23,   284,
      72,    72,    72,    62,    62,   242,    62,   244,   245,    62,
     247,   248,    72,    62,    93,    72,   253,    72,    72,    38,
      72,   314,     5,    62,   261,   262,   263,   264,    93,   266,
     267,    72,   361,   270,   271,   272,    80,   274,    72,    72,
      62,    17,    18,    19,    20,    21,    22,    23,    16,    91,
      26,     5,    90,   346,   284,    80,    81,    82,    83,    84,
      90,    22,   370,    78,    -1,    -1,    -1,   304,   361,    -1,
      -1,    -1,    -1,    -1,   311,   312,    -1,    -1,    -1,   316,
     317,   318,   319,   320,    -1,    -1,   323,   324,    -1,   326,
      -1,    -1,    -1,    -1,     5,     6,     7,     8,     9,    10,
      76,    77,    -1,    79,    80,    81,    82,    83,    84,    -1,
     347,   348,   349,    24,    25,    -1,    27,    28,    29,    -1,
      31,    32,    33,    34,    35,    36,    37,    -1,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    -1,
      61,    62,    63,    -1,    65,    66,    67,    68,    69,    70,
      71,    -1,    -1,    -1,     5,     6,     7,     8,     9,    10,
      -1,    82,    -1,    -1,    -1,    -1,    87,    88,    -1,    -1,
      91,    92,    93,    24,    25,    -1,    27,    28,    29,    -1,
      31,    32,    33,    34,    35,    36,    37,    -1,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    -1,
      61,    62,    63,    -1,    65,    66,    67,    68,    69,    70,
      71,    -1,    -1,    -1,     5,     6,     7,     8,     9,    10,
      -1,    82,    -1,    -1,    -1,    -1,    87,    88,    -1,    -1,
      91,    92,    93,    24,    25,    -1,    27,    28,    29,    -1,
      31,    32,    33,    34,    35,    36,    37,    -1,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    -1,
      61,    62,    63,    -1,    65,    66,    67,    68,    69,    70,
      71,    -1,    -1,    -1,     5,     6,     7,     8,     9,    10,
      -1,    82,    -1,    -1,    -1,    -1,    87,    88,    -1,    -1,
      91,    92,    93,    24,    25,    -1,    27,    28,    29,    -1,
      31,    32,    33,    34,    35,    36,    37,    -1,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    -1,
      61,    62,    63,    -1,    65,    66,    67,    68,    69,    70,
      71,    -1,    -1,    -1,     5,     6,     7,     8,     9,    10,
      -1,    82,    -1,    -1,    -1,    -1,    87,    88,    -1,    -1,
      91,    -1,    93,    24,    25,    -1,    -1,    28,    -1,    -1,
      31,    -1,    33,    34,    35,    36,    37,    -1,    39,    40,
      41,    42,    -1,    -1,    -1,    46,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    -1,
      61,    62,    63,    -1,    65,    66,    67,    68,    69,    70,
      71,    17,    18,    19,    20,    21,    22,    23,    -1,    -1,
      26,    82,    -1,    -1,    -1,    -1,    87,    88,    17,    18,
      19,    20,    21,    22,    23,    -1,    -1,    26,    -1,    -1,
      17,    18,    19,    20,    21,    22,    23,    -1,    -1,    26,
      -1,    -1,    17,    18,    19,    20,    21,    22,    23,    -1,
      -1,    26,    -1,    -1,    -1,    -1,    72,    -1,    74,    -1,
      76,    77,    -1,    79,    80,    81,    82,    83,    84,    -1,
      -1,    -1,    -1,    -1,    90,    74,    -1,    76,    77,    -1,
      79,    80,    81,    82,    83,    84,    -1,    74,    -1,    76,
      77,    90,    79,    80,    81,    82,    83,    84,    -1,    74,
      -1,    76,    77,    90,    79,    80,    81,    82,    83,    84,
      -1,    -1,    -1,    -1,    -1,    90,    17,    18,    19,    20,
      21,    22,    23,    -1,    -1,    26,    -1,    -1,    17,    18,
      19,    20,    21,    22,    23,    -1,    -1,    26,    -1,    -1,
      17,    18,    19,    20,    21,    22,    23,    -1,    -1,    26,
      -1,    -1,    17,    18,    19,    20,    21,    22,    23,    -1,
      -1,    26,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    74,    -1,    76,    77,    -1,    79,    80,
      81,    82,    83,    84,    -1,    74,    -1,    76,    77,    90,
      79,    80,    81,    82,    83,    84,    -1,    74,    -1,    76,
      77,    90,    79,    80,    81,    82,    83,    84,    -1,    74,
      -1,    76,    77,    90,    79,    80,    81,    82,    83,    84,
      -1,    -1,    -1,    -1,    -1,    90,    17,    18,    19,    20,
      21,    22,    23,    -1,    -1,    26,    -1,    -1,    17,    18,
      19,    20,    21,    22,    23,    -1,    -1,    26,    -1,    -1,
      17,    18,    19,    20,    21,    22,    23,    -1,    -1,    26,
      -1,    -1,    17,    18,    19,    20,    21,    22,    23,    -1,
      -1,    26,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    74,    -1,    76,    77,    -1,    79,    80,
      81,    82,    83,    84,    -1,    74,    -1,    76,    77,    90,
      79,    80,    81,    82,    83,    84,    -1,    74,    -1,    76,
      77,    90,    79,    80,    81,    82,    83,    84,    -1,    74,
      -1,    76,    77,    90,    79,    80,    81,    82,    83,    84,
      -1,    -1,    -1,    -1,    -1,    90,    17,    18,    19,    20,
      21,    22,    23,    -1,    -1,    26,    -1,    -1,    17,    18,
      19,    20,    21,    22,    23,    -1,    -1,    26,    -1,    -1,
      17,    18,    19,    20,    21,    22,    23,    -1,    -1,    26,
      -1,    -1,    17,    18,    19,    20,    21,    22,    23,    -1,
      -1,    26,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    74,    -1,    76,    77,    -1,    79,    80,
      81,    82,    83,    84,    -1,    74,    -1,    76,    77,    90,
      79,    80,    81,    82,    83,    84,    -1,    74,    -1,    76,
      77,    90,    79,    80,    81,    82,    83,    84,    -1,    74,
      -1,    76,    77,    90,    79,    80,    81,    82,    83,    84,
      -1,    -1,    -1,    -1,    -1,    90,    17,    18,    19,    20,
      21,    22,    23,    -1,    -1,    26,    -1,    -1,    17,    18,
      19,    20,    21,    22,    23,    -1,    -1,    26,    -1,    -1,
      17,    18,    19,    20,    21,    22,    23,    -1,    -1,    26,
      -1,    -1,    17,    18,    19,    20,    21,    22,    23,    -1,
      -1,    26,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    74,    -1,    76,    77,    -1,    79,    80,
      81,    82,    83,    84,    -1,    74,    -1,    76,    77,    90,
      79,    80,    81,    82,    83,    84,    -1,    74,    -1,    76,
      77,    90,    79,    80,    81,    82,    83,    84,    -1,    74,
      -1,    76,    77,    90,    79,    80,    81,    82,    83,    84,
      -1,    -1,    -1,    -1,    -1,    90,    17,    18,    19,    20,
      21,    22,    23,    -1,    -1,    26,    -1,    -1,    17,    18,
      19,    20,    21,    22,    23,    -1,    -1,    26,    -1,    -1,
      17,    18,    19,    20,    21,    22,    23,    -1,    -1,    26,
      -1,    -1,    17,    18,    19,    20,    21,    22,    23,    -1,
      -1,    26,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    74,    -1,    76,    77,    -1,    79,    80,
      81,    82,    83,    84,    -1,    74,    -1,    76,    77,    90,
      79,    80,    81,    82,    83,    84,    -1,    74,    -1,    76,
      77,    90,    79,    80,    81,    82,    83,    84,    -1,    74,
      -1,    76,    77,    90,    79,    80,    81,    82,    83,    84,
      -1,    -1,    -1,    -1,    -1,    90,    17,    18,    19,    20,
      21,    22,    23,    -1,    -1,    26,    -1,    -1,    17,    18,
      19,    20,    21,    22,    23,    -1,    -1,    26,    -1,    -1,
      17,    18,    19,    20,    21,    22,    23,    -1,    -1,    26,
      -1,    -1,    17,    18,    19,    20,    21,    22,    23,    -1,
      -1,    26,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    74,    -1,    76,    77,    -1,    79,    80,
      81,    82,    83,    84,    -1,    74,    -1,    76,    77,    90,
      79,    80,    81,    82,    83,    84,    -1,    74,    -1,    76,
      77,    90,    79,    80,    81,    82,    83,    84,    -1,    74,
      -1,    76,    77,    90,    79,    80,    81,    82,    83,    84,
      -1,    -1,    -1,    -1,    -1,    90,    17,    18,    19,    20,
      21,    22,    23,    -1,    -1,    26,    -1,    -1,    17,    18,
      19,    20,    21,    22,    23,    -1,    -1,    26,    -1,    -1,
      17,    18,    19,    20,    21,    22,    23,    -1,    -1,    26,
      -1,    -1,    -1,    -1,    -1,    17,    18,    19,    20,    21,
      22,    23,    -1,    -1,    26,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    74,    -1,    76,    77,    -1,    79,    80,
      81,    82,    83,    84,    -1,    74,    -1,    76,    77,    90,
      79,    80,    81,    82,    83,    84,    -1,    74,    -1,    76,
      77,    90,    79,    80,    81,    82,    83,    84,    -1,    -1,
      72,    -1,    74,    90,    76,    77,    -1,    79,    80,    81,
      82,    83,    84,    17,    18,    19,    20,    21,    22,    23,
      -1,    -1,    26,    -1,    -1,    -1,    17,    18,    19,    20,
      21,    22,    23,    -1,    -1,    26,    -1,    -1,    -1,    17,
      18,    19,    20,    21,    22,    23,    -1,    -1,    26,    -1,
      -1,    -1,    17,    18,    19,    20,    21,    22,    23,    -1,
      -1,    26,    -1,    -1,    -1,    -1,    -1,    -1,    72,    -1,
      74,    -1,    76,    77,    -1,    79,    80,    81,    82,    83,
      84,    72,    -1,    74,    -1,    76,    77,    -1,    79,    80,
      81,    82,    83,    84,    72,    -1,    74,    -1,    76,    77,
      -1,    79,    80,    81,    82,    83,    84,    72,    -1,    74,
      -1,    76,    77,    -1,    79,    80,    81,    82,    83,    84,
      17,    18,    19,    20,    21,    22,    23,    -1,    -1,    26,
      -1,    -1,    -1,    17,    18,    19,    20,    21,    22,    23,
      -1,    -1,    26,    -1,    -1,    -1,    17,    18,    19,    20,
      21,    22,    23,    -1,    -1,    26,    -1,    -1,    -1,    17,
      18,    19,    20,    21,    22,    23,    -1,    -1,    26,    -1,
      -1,    -1,    -1,    -1,    -1,    72,    -1,    74,    -1,    76,
      77,    -1,    79,    80,    81,    82,    83,    84,    72,    -1,
      74,    -1,    76,    77,    -1,    79,    80,    81,    82,    83,
      84,    72,    -1,    74,    -1,    76,    77,    -1,    79,    80,
      81,    82,    83,    84,    72,    -1,    74,    -1,    76,    77,
      -1,    79,    80,    81,    82,    83,    84,    17,    18,    19,
      20,    21,    22,    23,    -1,    -1,    26,    -1,    -1,    -1,
      17,    18,    19,    20,    21,    22,    23,    -1,    -1,    26,
      -1,    -1,    -1,    17,    18,    19,    20,    21,    22,    23,
      -1,    -1,    26,    -1,    -1,    -1,    17,    18,    19,    20,
      21,    22,    23,    -1,    -1,    26,    -1,    -1,    -1,    -1,
      -1,    -1,    72,    -1,    74,    -1,    76,    77,    -1,    79,
      80,    81,    82,    83,    84,    72,    -1,    74,    -1,    76,
      77,    -1,    79,    80,    81,    82,    83,    84,    72,    -1,
      74,    -1,    76,    77,    -1,    79,    80,    81,    82,    83,
      84,    72,    -1,    74,    -1,    76,    77,    -1,    79,    80,
      81,    82,    83,    84,    17,    18,    19,    20,    21,    22,
      23,    -1,    -1,    26,    -1,    -1,    -1,    17,    18,    19,
      20,    21,    22,    23,    -1,    -1,    26,    -1,    -1,    -1,
      17,    18,    19,    20,    21,    22,    23,    -1,    -1,    26,
      -1,    17,    18,    19,    20,    21,    22,    23,    -1,    -1,
      26,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    72,
      -1,    74,    -1,    76,    77,    -1,    79,    80,    81,    82,
      83,    84,    72,    -1,    74,    -1,    76,    77,    -1,    79,
      80,    81,    82,    83,    84,    72,    -1,    74,    -1,    76,
      77,    -1,    79,    80,    81,    82,    83,    84,    74,    75,
      76,    77,    -1,    79,    80,    81,    82,    83,    84,    17,
      18,    19,    20,    21,    22,    23,    -1,    -1,    26,    -1,
      -1,    -1,    17,    18,    19,    20,    21,    22,    23,    -1,
      -1,    26,    -1,    -1,    -1,    17,    18,    19,    20,    21,
      22,    23,    -1,    -1,    26,    -1,    -1,    -1,    17,    18,
      19,    20,    21,    22,    23,    -1,    -1,    26,    -1,    -1,
      -1,    -1,    -1,    -1,    72,    -1,    74,    -1,    76,    77,
      -1,    79,    80,    81,    82,    83,    84,    72,    -1,    74,
      -1,    76,    77,    -1,    79,    80,    81,    82,    83,    84,
      72,    -1,    74,    -1,    76,    77,    -1,    79,    80,    81,
      82,    83,    84,    72,    -1,    74,    -1,    76,    77,    -1,
      79,    80,    81,    82,    83,    84,    17,    18,    19,    20,
      21,    22,    23,    -1,    -1,    26,    -1,    -1,    -1,    17,
      18,    19,    20,    21,    22,    23,    -1,    -1,    26,    -1,
      -1,    -1,    17,    18,    19,    20,    21,    22,    23,    -1,
      -1,    26,    -1,    -1,    -1,    17,    18,    19,    20,    21,
      22,    23,    -1,    -1,    26,    -1,    -1,    -1,    -1,    -1,
      -1,    72,    -1,    74,    -1,    76,    77,    -1,    79,    80,
      81,    82,    83,    84,    72,    -1,    74,    -1,    76,    77,
      -1,    79,    80,    81,    82,    83,    84,    72,    -1,    74,
      -1,    76,    77,    -1,    79,    80,    81,    82,    83,    84,
      72,    -1,    74,    -1,    76,    77,    -1,    79,    80,    81,
      82,    83,    84,    17,    18,    19,    20,    21,    22,    23,
      -1,    -1,    26,    -1,    17,    18,    19,    20,    21,    22,
      23,    -1,    -1,    26,    17,    18,    19,    20,    21,    22,
      23,    -1,    17,    18,    19,    20,    21,    22,    23,    17,
      18,    19,    20,    21,    22,    23,    17,    18,    19,    -1,
      -1,    22,    23,    -1,    -1,    -1,    -1,    -1,    72,    -1,
      74,    -1,    76,    77,    -1,    79,    80,    81,    82,    83,
      84,    74,    -1,    76,    77,    -1,    79,    80,    81,    82,
      83,    84,    -1,    76,    77,    -1,    79,    80,    81,    82,
      83,    84,    77,    -1,    79,    80,    81,    82,    83,    84,
      -1,    79,    80,    81,    82,    83,    84,    -1,    -1,    80,
      81,    82,    83,    84
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     1,     4,    95,    96,    97,    98,     0,    96,    71,
     100,     3,    61,    62,    63,    90,   101,   110,    99,    61,
      63,    90,    72,    91,   108,   101,     5,     6,     7,     8,
       9,    10,    24,    25,    27,    28,    29,    31,    32,    33,
      34,    35,    36,    37,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    61,    62,    63,    65,    66,
      67,    68,    69,    70,    71,    82,    87,    88,    91,    93,
     102,   103,   104,   105,   106,   107,   109,   111,   112,   113,
     114,   115,   116,   117,   118,   120,   122,   124,   127,   107,
     124,    71,    71,    71,    71,    71,    71,    71,    71,    71,
      71,    71,    71,    71,    71,    71,    71,    71,    73,    71,
      71,    71,    71,    71,    71,    71,    71,    71,    57,    57,
      60,    73,    73,    71,    71,   124,    71,    71,    71,   124,
     124,   124,   124,    92,   112,    62,   102,    73,    93,    92,
      92,   113,    64,    17,    18,    19,    20,    21,    22,    23,
      26,    74,    76,    77,    79,    80,    81,    82,    83,    84,
      93,    11,    12,    13,    14,    15,    73,   124,   124,   124,
     124,   124,   124,    62,   124,   124,   124,   124,   124,   124,
     124,   124,    62,    62,   124,   124,   124,    52,    61,   102,
     127,   124,   124,   124,   124,   124,   124,    60,   124,   124,
     124,    62,   124,   124,   124,    90,    92,   124,   119,   124,
     124,   124,   124,   124,   124,   124,   124,   125,   124,   124,
     124,   124,   124,   124,   124,   124,   124,   124,   124,   124,
     124,   124,    72,    90,    72,    72,    90,    72,    72,    73,
      90,    90,    90,    72,    72,    72,    90,    90,    72,    72,
      90,    72,    72,    72,    72,    90,    72,    72,    90,    57,
      72,    72,    72,    72,    72,   113,   124,   124,   124,   124,
     124,   124,    62,    17,   123,   124,    62,    62,    62,    62,
     124,   124,   124,   124,   124,   124,   124,   124,   124,   127,
     124,    75,    90,    90,    72,    90,    90,    93,    62,   113,
      90,    72,    72,    72,    72,    90,    72,    72,    72,    72,
      72,    90,    90,    72,    72,    90,   126,   124,    62,    93,
     124,   124,    38,   102,   124,   124,   124,   124,   124,   124,
     124,   124,    90,    80,    90,    90,    72,    72,    72,    72,
      90,    90,    90,    90,    90,    62,   102,   124,   124,   124,
      93,    72,    90,    90,    90,    62,   127,    16,    90,    90,
     121,   111
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    94,    95,    96,    96,    98,    99,    97,    97,   100,
     100,   101,   101,   102,   103,   103,   103,   104,   104,   105,
     105,   106,   106,   106,   106,   107,   107,   108,   109,   108,
     110,   110,   110,   110,   110,   111,   111,   112,   112,   113,
     113,   113,   113,   113,   114,   114,   114,   114,   114,   114,
     114,   114,   114,   114,   114,   114,   114,   114,   114,   114,
     114,   115,   115,   115,   115,   116,   117,   117,   117,   118,
     119,   118,   121,   120,   123,   122,   124,   124,   124,   124,
     124,   124,   124,   124,   124,   124,   124,   124,   124,   124,
     124,   124,   124,   124,   124,   124,   124,   124,   124,   124,
     124,   124,   124,   124,   124,   124,   124,   125,   126,   124,
     124,   124,   124,   124,   124,   124,   124,   124,   124,   124,
     124,   124,   124,   124,   124,   124,   124,   124,   124,   124,
     124,   127,   127,   127
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     2,     0,     0,     0,     5,     1,     2,
       3,     3,     1,     1,     1,     1,     2,     1,     2,     3,
       4,     1,     1,     1,     1,     2,     2,     3,     0,     3,
       1,     1,     2,     2,     1,     3,     2,     2,     1,     1,
       2,     2,     1,     1,     3,     3,     3,     3,     3,     3,
       3,     3,     3,    12,    10,     3,     8,     8,    10,    10,
       4,     1,     1,     1,     1,     7,     1,     1,     1,     1,
       0,     4,     0,    15,     0,     6,     1,     1,     1,     1,
       1,     1,     1,     1,     6,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     6,     6,     2,     2,     6,
       2,     3,     3,     3,     3,     3,     3,     0,     0,     7,
       4,     8,     8,     3,     2,     6,     4,     6,     2,     6,
       8,     4,     4,     6,     8,     4,     4,     6,     8,     8,
       4,     1,     1,     1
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
        YY_LAC_DISCARD ("YYBACKUP");                              \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (&yylloc, scanner, c, YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF

/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)                                \
    do                                                                  \
      if (N)                                                            \
        {                                                               \
          (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;        \
          (Current).first_column = YYRHSLOC (Rhs, 1).first_column;      \
          (Current).last_line    = YYRHSLOC (Rhs, N).last_line;         \
          (Current).last_column  = YYRHSLOC (Rhs, N).last_column;       \
        }                                                               \
      else                                                              \
        {                                                               \
          (Current).first_line   = (Current).last_line   =              \
            YYRHSLOC (Rhs, 0).last_line;                                \
          (Current).first_column = (Current).last_column =              \
            YYRHSLOC (Rhs, 0).last_column;                              \
        }                                                               \
    while (0)
#endif

#define YYRHSLOC(Rhs, K) ((Rhs)[K])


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


/* YYLOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

# ifndef YYLOCATION_PRINT

#  if defined YY_LOCATION_PRINT

   /* Temporary convenience wrapper in case some people defined the
      undocumented and private YY_LOCATION_PRINT macros.  */
#   define YYLOCATION_PRINT(File, Loc)  YY_LOCATION_PRINT(File, *(Loc))

#  elif defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL

/* Print *YYLOCP on YYO.  Private, do not rely on its existence. */

YY_ATTRIBUTE_UNUSED
static int
yy_location_print_ (FILE *yyo, YYLTYPE const * const yylocp)
{
  int res = 0;
  int end_col = 0 != yylocp->last_column ? yylocp->last_column - 1 : 0;
  if (0 <= yylocp->first_line)
    {
      res += YYFPRINTF (yyo, "%d", yylocp->first_line);
      if (0 <= yylocp->first_column)
        res += YYFPRINTF (yyo, ".%d", yylocp->first_column);
    }
  if (0 <= yylocp->last_line)
    {
      if (yylocp->first_line < yylocp->last_line)
        {
          res += YYFPRINTF (yyo, "-%d", yylocp->last_line);
          if (0 <= end_col)
            res += YYFPRINTF (yyo, ".%d", end_col);
        }
      else if (0 <= end_col && yylocp->first_column < end_col)
        res += YYFPRINTF (yyo, "-%d", end_col);
    }
  return res;
}

#   define YYLOCATION_PRINT  yy_location_print_

    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT(File, Loc)  YYLOCATION_PRINT(File, &(Loc))

#  else

#   define YYLOCATION_PRINT(File, Loc) ((void) 0)
    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT  YYLOCATION_PRINT

#  endif
# endif /* !defined YYLOCATION_PRINT */


# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value, Location, scanner, c); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp, void *scanner, Context *c)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  YY_USE (yylocationp);
  YY_USE (scanner);
  YY_USE (c);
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
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp, void *scanner, Context *c)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  YYLOCATION_PRINT (yyo, yylocationp);
  YYFPRINTF (yyo, ": ");
  yy_symbol_value_print (yyo, yykind, yyvaluep, yylocationp, scanner, c);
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
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp, YYLTYPE *yylsp,
                 int yyrule, void *scanner, Context *c)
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
                       &yyvsp[(yyi + 1) - (yynrhs)],
                       &(yylsp[(yyi + 1) - (yynrhs)]), scanner, c);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, yylsp, Rule, scanner, c); \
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


/* Given a state stack such that *YYBOTTOM is its bottom, such that
   *YYTOP is either its top or is YYTOP_EMPTY to indicate an empty
   stack, and such that *YYCAPACITY is the maximum number of elements it
   can hold without a reallocation, make sure there is enough room to
   store YYADD more elements.  If not, allocate a new stack using
   YYSTACK_ALLOC, copy the existing elements, and adjust *YYBOTTOM,
   *YYTOP, and *YYCAPACITY to reflect the new capacity and memory
   location.  If *YYBOTTOM != YYBOTTOM_NO_FREE, then free the old stack
   using YYSTACK_FREE.  Return 0 if successful or if no reallocation is
   required.  Return YYENOMEM if memory is exhausted.  */
static int
yy_lac_stack_realloc (YYPTRDIFF_T *yycapacity, YYPTRDIFF_T yyadd,
#if YYDEBUG
                      char const *yydebug_prefix,
                      char const *yydebug_suffix,
#endif
                      yy_state_t **yybottom,
                      yy_state_t *yybottom_no_free,
                      yy_state_t **yytop, yy_state_t *yytop_empty)
{
  YYPTRDIFF_T yysize_old =
    *yytop == yytop_empty ? 0 : *yytop - *yybottom + 1;
  YYPTRDIFF_T yysize_new = yysize_old + yyadd;
  if (*yycapacity < yysize_new)
    {
      YYPTRDIFF_T yyalloc = 2 * yysize_new;
      yy_state_t *yybottom_new;
      /* Use YYMAXDEPTH for maximum stack size given that the stack
         should never need to grow larger than the main state stack
         needs to grow without LAC.  */
      if (YYMAXDEPTH < yysize_new)
        {
          YYDPRINTF ((stderr, "%smax size exceeded%s", yydebug_prefix,
                      yydebug_suffix));
          return YYENOMEM;
        }
      if (YYMAXDEPTH < yyalloc)
        yyalloc = YYMAXDEPTH;
      yybottom_new =
        YY_CAST (yy_state_t *,
                 YYSTACK_ALLOC (YY_CAST (YYSIZE_T,
                                         yyalloc * YYSIZEOF (*yybottom_new))));
      if (!yybottom_new)
        {
          YYDPRINTF ((stderr, "%srealloc failed%s", yydebug_prefix,
                      yydebug_suffix));
          return YYENOMEM;
        }
      if (*yytop != yytop_empty)
        {
          YYCOPY (yybottom_new, *yybottom, yysize_old);
          *yytop = yybottom_new + (yysize_old - 1);
        }
      if (*yybottom != yybottom_no_free)
        YYSTACK_FREE (*yybottom);
      *yybottom = yybottom_new;
      *yycapacity = yyalloc;
    }
  return 0;
}

/* Establish the initial context for the current lookahead if no initial
   context is currently established.

   We define a context as a snapshot of the parser stacks.  We define
   the initial context for a lookahead as the context in which the
   parser initially examines that lookahead in order to select a
   syntactic action.  Thus, if the lookahead eventually proves
   syntactically unacceptable (possibly in a later context reached via a
   series of reductions), the initial context can be used to determine
   the exact set of tokens that would be syntactically acceptable in the
   lookahead's place.  Moreover, it is the context after which any
   further semantic actions would be erroneous because they would be
   determined by a syntactically unacceptable token.

   YY_LAC_ESTABLISH should be invoked when a reduction is about to be
   performed in an inconsistent state (which, for the purposes of LAC,
   includes consistent states that don't know they're consistent because
   their default reductions have been disabled).  Iff there is a
   lookahead token, it should also be invoked before reporting a syntax
   error.  This latter case is for the sake of the debugging output.

   For parse.lac=full, the implementation of YY_LAC_ESTABLISH is as
   follows.  If no initial context is currently established for the
   current lookahead, then check if that lookahead can eventually be
   shifted if syntactic actions continue from the current context.
   Report a syntax error if it cannot.  */
#define YY_LAC_ESTABLISH                                                \
do {                                                                    \
  if (!yy_lac_established)                                              \
    {                                                                   \
      YYDPRINTF ((stderr,                                               \
                  "LAC: initial context established for %s\n",          \
                  yysymbol_name (yytoken)));                            \
      yy_lac_established = 1;                                           \
      switch (yy_lac (yyesa, &yyes, &yyes_capacity, yyssp, yytoken))    \
        {                                                               \
        case YYENOMEM:                                                  \
          YYNOMEM;                                                      \
        case 1:                                                         \
          goto yyerrlab;                                                \
        }                                                               \
    }                                                                   \
} while (0)

/* Discard any previous initial lookahead context because of Event,
   which may be a lookahead change or an invalidation of the currently
   established initial context for the current lookahead.

   The most common example of a lookahead change is a shift.  An example
   of both cases is syntax error recovery.  That is, a syntax error
   occurs when the lookahead is syntactically erroneous for the
   currently established initial context, so error recovery manipulates
   the parser stacks to try to find a new initial context in which the
   current lookahead is syntactically acceptable.  If it fails to find
   such a context, it discards the lookahead.  */
#if YYDEBUG
# define YY_LAC_DISCARD(Event)                                           \
do {                                                                     \
  if (yy_lac_established)                                                \
    {                                                                    \
      YYDPRINTF ((stderr, "LAC: initial context discarded due to "       \
                  Event "\n"));                                          \
      yy_lac_established = 0;                                            \
    }                                                                    \
} while (0)
#else
# define YY_LAC_DISCARD(Event) yy_lac_established = 0
#endif

/* Given the stack whose top is *YYSSP, return 0 iff YYTOKEN can
   eventually (after perhaps some reductions) be shifted, return 1 if
   not, or return YYENOMEM if memory is exhausted.  As preconditions and
   postconditions: *YYES_CAPACITY is the allocated size of the array to
   which *YYES points, and either *YYES = YYESA or *YYES points to an
   array allocated with YYSTACK_ALLOC.  yy_lac may overwrite the
   contents of either array, alter *YYES and *YYES_CAPACITY, and free
   any old *YYES other than YYESA.  */
static int
yy_lac (yy_state_t *yyesa, yy_state_t **yyes,
        YYPTRDIFF_T *yyes_capacity, yy_state_t *yyssp, yysymbol_kind_t yytoken)
{
  yy_state_t *yyes_prev = yyssp;
  yy_state_t *yyesp = yyes_prev;
  /* Reduce until we encounter a shift and thereby accept the token.  */
  YYDPRINTF ((stderr, "LAC: checking lookahead %s:", yysymbol_name (yytoken)));
  if (yytoken == YYSYMBOL_YYUNDEF)
    {
      YYDPRINTF ((stderr, " Always Err\n"));
      return 1;
    }
  while (1)
    {
      int yyrule = yypact[+*yyesp];
      if (yypact_value_is_default (yyrule)
          || (yyrule += yytoken) < 0 || YYLAST < yyrule
          || yycheck[yyrule] != yytoken)
        {
          /* Use the default action.  */
          yyrule = yydefact[+*yyesp];
          if (yyrule == 0)
            {
              YYDPRINTF ((stderr, " Err\n"));
              return 1;
            }
        }
      else
        {
          /* Use the action from yytable.  */
          yyrule = yytable[yyrule];
          if (yytable_value_is_error (yyrule))
            {
              YYDPRINTF ((stderr, " Err\n"));
              return 1;
            }
          if (0 < yyrule)
            {
              YYDPRINTF ((stderr, " S%d\n", yyrule));
              return 0;
            }
          yyrule = -yyrule;
        }
      /* By now we know we have to simulate a reduce.  */
      YYDPRINTF ((stderr, " R%d", yyrule - 1));
      {
        /* Pop the corresponding number of values from the stack.  */
        YYPTRDIFF_T yylen = yyr2[yyrule];
        /* First pop from the LAC stack as many tokens as possible.  */
        if (yyesp != yyes_prev)
          {
            YYPTRDIFF_T yysize = yyesp - *yyes + 1;
            if (yylen < yysize)
              {
                yyesp -= yylen;
                yylen = 0;
              }
            else
              {
                yyesp = yyes_prev;
                yylen -= yysize;
              }
          }
        /* Only afterwards look at the main stack.  */
        if (yylen)
          yyesp = yyes_prev -= yylen;
      }
      /* Push the resulting state of the reduction.  */
      {
        yy_state_fast_t yystate;
        {
          const int yylhs = yyr1[yyrule] - YYNTOKENS;
          const int yyi = yypgoto[yylhs] + *yyesp;
          yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyesp
                     ? yytable[yyi]
                     : yydefgoto[yylhs]);
        }
        if (yyesp == yyes_prev)
          {
            yyesp = *yyes;
            YY_IGNORE_USELESS_CAST_BEGIN
            *yyesp = YY_CAST (yy_state_t, yystate);
            YY_IGNORE_USELESS_CAST_END
          }
        else
          {
            if (yy_lac_stack_realloc (yyes_capacity, 1,
#if YYDEBUG
                                      " (", ")",
#endif
                                      yyes, yyesa, &yyesp, yyes_prev))
              {
                YYDPRINTF ((stderr, "\n"));
                return YYENOMEM;
              }
            YY_IGNORE_USELESS_CAST_BEGIN
            *++yyesp = YY_CAST (yy_state_t, yystate);
            YY_IGNORE_USELESS_CAST_END
          }
        YYDPRINTF ((stderr, " G%d", yystate));
      }
    }
}

/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yy_state_t *yyesa;
  yy_state_t **yyes;
  YYPTRDIFF_T *yyes_capacity;
  yysymbol_kind_t yytoken;
  YYLTYPE *yylloc;
} yypcontext_t;

/* Put in YYARG at most YYARGN of the expected tokens given the
   current YYCTX, and return the number of tokens stored in YYARG.  If
   YYARG is null, return the number of expected tokens (guaranteed to
   be less than YYNTOKENS).  Return YYENOMEM on memory exhaustion.
   Return 0 if there are more than YYARGN expected tokens, yet fill
   YYARG up to YYARGN. */
static int
yypcontext_expected_tokens (const yypcontext_t *yyctx,
                            yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;

  int yyx;
  for (yyx = 0; yyx < YYNTOKENS; ++yyx)
    {
      yysymbol_kind_t yysym = YY_CAST (yysymbol_kind_t, yyx);
      if (yysym != YYSYMBOL_YYerror && yysym != YYSYMBOL_YYUNDEF)
        switch (yy_lac (yyctx->yyesa, yyctx->yyes, yyctx->yyes_capacity, yyctx->yyssp, yysym))
          {
          case YYENOMEM:
            return YYENOMEM;
          case 1:
            continue;
          default:
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = yysym;
          }
    }
  if (yyarg && yycount == 0 && 0 < yyargn)
    yyarg[0] = YYSYMBOL_YYEMPTY;
  return yycount;
}




#ifndef yystrlen
# if defined __GLIBC__ && defined _STRING_H
#  define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
# else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
# endif
#endif

#ifndef yystpcpy
# if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#  define yystpcpy stpcpy
# else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
# endif
#endif

#ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYPTRDIFF_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYPTRDIFF_T yyn = 0;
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
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (yyres)
    return yystpcpy (yyres, yystr) - yyres;
  else
    return yystrlen (yystr);
}
#endif


static int
yy_syntax_error_arguments (const yypcontext_t *yyctx,
                           yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
       In the first two cases, it might appear that the current syntax
       error should have been detected in the previous state when yy_lac
       was invoked.  However, at that time, there might have been a
       different syntax error that discarded a different initial context
       during error recovery, leaving behind the current lookahead.
  */
  if (yyctx->yytoken != YYSYMBOL_YYEMPTY)
    {
      int yyn;
      YYDPRINTF ((stderr, "Constructing syntax error message\n"));
      if (yyarg)
        yyarg[yycount] = yyctx->yytoken;
      ++yycount;
      yyn = yypcontext_expected_tokens (yyctx,
                                        yyarg ? yyarg + 1 : yyarg, yyargn - 1);
      if (yyn == YYENOMEM)
        return YYENOMEM;
      else if (yyn == 0)
        YYDPRINTF ((stderr, "No expected tokens.\n"));
      else
        yycount += yyn;
    }
  return yycount;
}

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.  In order to see if a particular token T is a
   valid looakhead, invoke yy_lac (YYESA, YYES, YYES_CAPACITY, YYSSP, T).

   Return 0 if *YYMSG was successfully written.  Return -1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return YYENOMEM if the
   required number of bytes is too large to store or if
   yy_lac returned YYENOMEM.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                const yypcontext_t *yyctx)
{
  enum { YYARGS_MAX = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  yysymbol_kind_t yyarg[YYARGS_MAX];
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* Actual size of YYARG. */
  int yycount = yy_syntax_error_arguments (yyctx, yyarg, YYARGS_MAX);
  if (yycount == YYENOMEM)
    return YYENOMEM;

  switch (yycount)
    {
#define YYCASE_(N, S)                       \
      case N:                               \
        yyformat = S;                       \
        break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
    }

  /* Compute error message size.  Don't count the "%s"s, but reserve
     room for the terminator.  */
  yysize = yystrlen (yyformat) - 2 * yycount + 1;
  {
    int yyi;
    for (yyi = 0; yyi < yycount; ++yyi)
      {
        YYPTRDIFF_T yysize1
          = yysize + yytnamerr (YY_NULLPTR, yytname[yyarg[yyi]]);
        if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
          yysize = yysize1;
        else
          return YYENOMEM;
      }
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return -1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yytname[yyarg[yyi++]]);
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep, YYLTYPE *yylocationp, void *scanner, Context *c)
{
  YY_USE (yyvaluep);
  YY_USE (yylocationp);
  YY_USE (scanner);
  YY_USE (c);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}






/*----------.
| yyparse.  |
`----------*/

int
yyparse (void *scanner, Context *c)
{
/* Lookahead token kind.  */
int yychar;


/* The semantic value of the lookahead symbol.  */
/* Default value used for initialization, for pacifying older GCCs
   or non-GCC compilers.  */
YY_INITIAL_VALUE (static YYSTYPE yyval_default;)
YYSTYPE yylval YY_INITIAL_VALUE (= yyval_default);

/* Location data for the lookahead symbol.  */
static YYLTYPE yyloc_default
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
  = { 1, 1, 1, 1 }
# endif
;
YYLTYPE yylloc = yyloc_default;

    /* Number of syntax errors so far.  */
    int yynerrs = 0;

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

    /* The location stack: array, bottom, top.  */
    YYLTYPE yylsa[YYINITDEPTH];
    YYLTYPE *yyls = yylsa;
    YYLTYPE *yylsp = yyls;

    yy_state_t yyesa[20];
    yy_state_t *yyes = yyesa;
    YYPTRDIFF_T yyes_capacity = 20 < YYMAXDEPTH ? 20 : YYMAXDEPTH;

  /* Whether LAC context is established.  A Boolean.  */
  int yy_lac_established = 0;
  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;
  YYLTYPE yyloc;

  /* The locations where the error started and ended.  */
  YYLTYPE yyerror_range[3];

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N), yylsp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  yylsp[0] = yylloc;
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
        YYLTYPE *yyls1 = yyls;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yyls1, yysize * YYSIZEOF (*yylsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
        yyls = yyls1;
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
        YYSTACK_RELOCATE (yyls_alloc, yyls);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;
      yylsp = yyls + yysize - 1;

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
      yychar = yylex (&yylval, &yylloc, scanner);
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
      yyerror_range[1] = yylloc;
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
    {
      YY_LAC_ESTABLISH;
      goto yydefault;
    }
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      YY_LAC_ESTABLISH;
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
  *++yylsp = yylloc;

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  YY_LAC_DISCARD ("shift");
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

  /* Default location. */
  YYLLOC_DEFAULT (yyloc, (yylsp - yylen), yylen);
  yyerror_range[1] = yyloc;
  YY_REDUCE_PRINT (yyn);
  {
    int yychar_backup = yychar;
    switch (yyn)
      {
  case 2: /* input: instructions  */
#line 101 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
      {
          /* Suppress warning about unused yynerrs */
          (void) yynerrs;
          YYACCEPT;
      }
#line 2472 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 5: /* $@1: %empty  */
#line 113 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
              {
                  gen_inst(c, (yyvsp[0].string));
              }
#line 2480 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 6: /* $@2: %empty  */
#line 117 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
              {
                  EMIT_SIG(c, ")");
                  EMIT_HEAD(c, "{\n");
              }
#line 2489 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 7: /* instruction: INAME $@1 arguments $@2 code  */
#line 122 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
              {
                  gen_inst_code(c, &(yylsp[-4]));
              }
#line 2497 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 8: /* instruction: error  */
#line 126 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
              {
                  free_instruction(c);
              }
#line 2505 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 13: /* var: VAR  */
#line 139 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
      {
          track_string(c, (yyvsp[0].rvalue).var.name);
          (yyval.rvalue) = (yyvsp[0].rvalue);
      }
#line 2514 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 21: /* var_type: TYPE_SIZE_T  */
#line 168 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
           {
              yyassert(c, &(yylsp[0]), (yyvsp[0].rvalue).bit_width <= 64,
                       "Variables with size > 64-bit are not supported!");
              (yyval.rvalue) = (yyvsp[0].rvalue);
           }
#line 2524 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 22: /* var_type: type_int  */
#line 174 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
           {
              (yyval.rvalue).signedness = SIGNED;
              (yyval.rvalue).bit_width  = 32;
           }
#line 2533 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 23: /* var_type: type_uint  */
#line 179 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
           {
              (yyval.rvalue).signedness = UNSIGNED;
              (yyval.rvalue).bit_width  = 32;
           }
#line 2542 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 24: /* var_type: type_ulonglong  */
#line 184 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
           {
              (yyval.rvalue).signedness = UNSIGNED;
              (yyval.rvalue).bit_width  = 64;
           }
#line 2551 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 25: /* var_decl: var_type IMM  */
#line 192 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
           {
              /*
               * Rule to capture "int i;" declarations since "i" is special
               * and assumed to be always be IMM. Moreover, "i" is only
               * assumed to be used in for-loops.
               *
               * Therefore we want to NOP these declarations.
               */
              yyassert(c, &(yylsp[0]), (yyvsp[0].rvalue).imm.type == I,
                       "Variable declaration with immedaties only allowed"
                       " for the loop induction variable \"i\"");
              (yyval.rvalue) = (yyvsp[0].rvalue);
           }
#line 2569 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 26: /* var_decl: var_type var  */
#line 206 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
           {
              /*
               * Allocate new variable, this checks that it hasn't already
               * been declared.
               */
              gen_varid_allocate(c, &(yylsp[-1]), &(yyvsp[0].rvalue), (yyvsp[-1].rvalue).bit_width, (yyvsp[-1].rvalue).signedness);
              /* Copy var for variable name */
              (yyval.rvalue) = (yyvsp[0].rvalue);
              /* Copy type info from var_type */
              (yyval.rvalue).signedness = (yyvsp[-1].rvalue).signedness;
              (yyval.rvalue).bit_width  = (yyvsp[-1].rvalue).bit_width;
           }
#line 2586 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 27: /* code: '{' statements '}'  */
#line 222 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
       {
           c->inst.code_begin = c->input_buffer + (yylsp[-1]).first_column - 1;
           c->inst.code_end = c->input_buffer + (yylsp[-1]).last_column - 1;
       }
#line 2595 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 28: /* $@3: %empty  */
#line 227 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
       {
           /* Nop */
       }
#line 2603 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 30: /* argument_decl: REG  */
#line 234 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                {
                    emit_arg(c, &(yylsp[0]), &(yyvsp[0].rvalue));
                }
#line 2611 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 31: /* argument_decl: PRED  */
#line 238 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                {
                    emit_arg(c, &(yylsp[0]), &(yyvsp[0].rvalue));
                    /* Enqueue predicate into initialization list */
                    g_array_append_val(c->inst.init_list, (yyvsp[0].rvalue));
                }
#line 2621 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 32: /* argument_decl: IN REG  */
#line 244 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                {
                    emit_arg(c, &(yylsp[0]), &(yyvsp[0].rvalue));
                }
#line 2629 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 33: /* argument_decl: IN PRED  */
#line 248 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                {
                    emit_arg(c, &(yylsp[0]), &(yyvsp[0].rvalue));
                }
#line 2637 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 34: /* argument_decl: IMM  */
#line 252 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                {
                    EMIT_SIG(c, ", int %ciV", (yyvsp[0].rvalue).imm.id);
                }
#line 2645 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 44: /* assign_statement: lvalue '=' rvalue  */
#line 275 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       (yylsp[-2]).last_column = (yylsp[0]).last_column;
                       gen_assign(c, &(yylsp[-2]), &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
                       (yyval.rvalue) = (yyvsp[-2].rvalue);
                   }
#line 2655 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 45: /* assign_statement: var_decl '=' rvalue  */
#line 281 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       (yylsp[-2]).last_column = (yylsp[0]).last_column;
                       gen_assign(c, &(yylsp[-2]), &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
                       (yyval.rvalue) = (yyvsp[-2].rvalue);
                   }
#line 2665 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 46: /* assign_statement: lvalue INC rvalue  */
#line 287 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       (yylsp[-2]).last_column = (yylsp[0]).last_column;
                       HexValue tmp = gen_bin_op(c, &(yylsp[-2]), ADD_OP, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
                       gen_assign(c, &(yylsp[-2]), &(yyvsp[-2].rvalue), &tmp);
                       (yyval.rvalue) = (yyvsp[-2].rvalue);
                   }
#line 2676 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 47: /* assign_statement: lvalue DEC rvalue  */
#line 294 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       (yylsp[-2]).last_column = (yylsp[0]).last_column;
                       HexValue tmp = gen_bin_op(c, &(yylsp[-2]), SUB_OP, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
                       gen_assign(c, &(yylsp[-2]), &(yyvsp[-2].rvalue), &tmp);
                       (yyval.rvalue) = (yyvsp[-2].rvalue);
                   }
#line 2687 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 48: /* assign_statement: lvalue ANDA rvalue  */
#line 301 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       (yylsp[-2]).last_column = (yylsp[0]).last_column;
                       HexValue tmp = gen_bin_op(c, &(yylsp[-2]), ANDB_OP, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
                       gen_assign(c, &(yylsp[-2]), &(yyvsp[-2].rvalue), &tmp);
                       (yyval.rvalue) = (yyvsp[-2].rvalue);
                   }
#line 2698 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 49: /* assign_statement: lvalue ORA rvalue  */
#line 308 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       (yylsp[-2]).last_column = (yylsp[0]).last_column;
                       HexValue tmp = gen_bin_op(c, &(yylsp[-2]), ORB_OP, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
                       gen_assign(c, &(yylsp[-2]), &(yyvsp[-2].rvalue), &tmp);
                       (yyval.rvalue) = (yyvsp[-2].rvalue);
                   }
#line 2709 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 50: /* assign_statement: lvalue XORA rvalue  */
#line 315 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       (yylsp[-2]).last_column = (yylsp[0]).last_column;
                       HexValue tmp = gen_bin_op(c, &(yylsp[-2]), XORB_OP, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
                       gen_assign(c, &(yylsp[-2]), &(yyvsp[-2].rvalue), &tmp);
                       (yyval.rvalue) = (yyvsp[-2].rvalue);
                   }
#line 2720 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 51: /* assign_statement: PRED '=' rvalue  */
#line 322 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       (yylsp[-2]).last_column = (yylsp[0]).last_column;
                       gen_pred_assign(c, &(yylsp[-2]), &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
                   }
#line 2729 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 52: /* assign_statement: IMM '=' rvalue  */
#line 327 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       (yylsp[-2]).last_column = (yylsp[0]).last_column;
                       yyassert(c, &(yylsp[-2]), (yyvsp[0].rvalue).type == IMMEDIATE,
                                "Cannot assign non-immediate to immediate!");
                       yyassert(c, &(yylsp[-2]), (yyvsp[-2].rvalue).imm.type == VARIABLE,
                                "Cannot assign to non-variable!");
                       /* Assign to the function argument */
                       OUT(c, &(yylsp[-2]), &(yyvsp[-2].rvalue), " = ", &(yyvsp[0].rvalue), ";\n");
                       (yyval.rvalue) = (yyvsp[-2].rvalue);
                   }
#line 2744 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 53: /* assign_statement: LOAD '(' IMM ',' IMM ',' SIGN ',' var ',' lvalue ')'  */
#line 338 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       (yylsp[-11]).last_column = (yylsp[0]).last_column;
                       yyassert(c, &(yylsp[-11]), !is_inside_ternary(c),
                                "Assignment side-effect not modeled!");
                       yyassert(c, &(yylsp[-11]), (yyvsp[-9].rvalue).imm.value == 1,
                                "LOAD of arrays not supported!");
                       gen_load(c, &(yylsp[-11]), &(yyvsp[-7].rvalue), (yyvsp[-5].signedness), &(yyvsp[-3].rvalue), &(yyvsp[-1].rvalue));
                   }
#line 2757 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 54: /* assign_statement: STORE '(' IMM ',' IMM ',' var ',' rvalue ')'  */
#line 348 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       (yylsp[-9]).last_column = (yylsp[0]).last_column;
                       yyassert(c, &(yylsp[-9]), !is_inside_ternary(c),
                                "Assignment side-effect not modeled!");
                       yyassert(c, &(yylsp[-9]), (yyvsp[-7].rvalue).imm.value == 1,
                                "STORE of arrays not supported!");
                       gen_store(c, &(yylsp[-9]), &(yyvsp[-5].rvalue), &(yyvsp[-3].rvalue), &(yyvsp[-1].rvalue));
                   }
#line 2770 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 55: /* assign_statement: LPCFG '=' rvalue  */
#line 357 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       (yylsp[-2]).last_column = (yylsp[0]).last_column;
                       yyassert(c, &(yylsp[-2]), !is_inside_ternary(c),
                                "Assignment side-effect not modeled!");
                       (yyvsp[0].rvalue) = gen_rvalue_truncate(c, &(yylsp[-2]), &(yyvsp[0].rvalue));
                       (yyvsp[0].rvalue) = rvalue_materialize(c, &(yylsp[-2]), &(yyvsp[0].rvalue));
                       OUT(c, &(yylsp[-2]), "gen_set_usr_field(ctx, USR_LPCFG, ", &(yyvsp[0].rvalue), ");\n");
                   }
#line 2783 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 56: /* assign_statement: DEPOSIT '(' rvalue ',' rvalue ',' rvalue ')'  */
#line 366 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       (yylsp[-7]).last_column = (yylsp[0]).last_column;
                       yyassert(c, &(yylsp[-7]), !is_inside_ternary(c),
                                "Assignment side-effect not modeled!");
                       gen_deposit_op(c, &(yylsp[-7]), &(yyvsp[-3].rvalue), &(yyvsp[-1].rvalue), &(yyvsp[-5].rvalue), &(yyvsp[-7].cast));
                   }
#line 2794 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 57: /* assign_statement: SETHALF '(' rvalue ',' lvalue ',' rvalue ')'  */
#line 373 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       (yylsp[-7]).last_column = (yylsp[0]).last_column;
                       yyassert(c, &(yylsp[-7]), !is_inside_ternary(c),
                                "Assignment side-effect not modeled!");
                       gen_sethalf(c, &(yylsp[-7]), &(yyvsp[-7].cast), &(yyvsp[-5].rvalue), &(yyvsp[-3].rvalue), &(yyvsp[-1].rvalue));
                   }
#line 2805 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 58: /* assign_statement: SETBITS '(' rvalue ',' rvalue ',' rvalue ',' rvalue ')'  */
#line 380 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       (yylsp[-9]).last_column = (yylsp[0]).last_column;
                       yyassert(c, &(yylsp[-9]), !is_inside_ternary(c),
                                "Assignment side-effect not modeled!");
                       gen_setbits(c, &(yylsp[-9]), &(yyvsp[-7].rvalue), &(yyvsp[-5].rvalue), &(yyvsp[-3].rvalue), &(yyvsp[-1].rvalue));
                   }
#line 2816 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 59: /* assign_statement: INSBITS '(' lvalue ',' rvalue ',' rvalue ',' rvalue ')'  */
#line 387 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       (yylsp[-9]).last_column = (yylsp[0]).last_column;
                       yyassert(c, &(yylsp[-9]), !is_inside_ternary(c),
                                "Assignment side-effect not modeled!");
                       gen_rdeposit_op(c, &(yylsp[-9]), &(yyvsp[-7].rvalue), &(yyvsp[-1].rvalue), &(yyvsp[-3].rvalue), &(yyvsp[-5].rvalue));
                   }
#line 2827 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 60: /* assign_statement: IDENTITY '(' rvalue ')'  */
#line 394 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       (yylsp[-3]).last_column = (yylsp[0]).last_column;
                       (yyval.rvalue) = (yyvsp[-1].rvalue);
                   }
#line 2836 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 66: /* cancel_statement: LOAD_CANCEL  */
#line 410 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       gen_load_cancel(c, &(yylsp[0]));
                   }
#line 2844 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 67: /* cancel_statement: STORE_CANCEL  */
#line 414 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                   {
                       gen_cancel(c, &(yylsp[0]));
                   }
#line 2852 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 69: /* if_statement: if_stmt  */
#line 421 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
               {
                   /* Fix else label */
                   OUT(c, &(yylsp[0]), "gen_set_label(if_label_", &(yyvsp[0].index), ");\n");
               }
#line 2861 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 70: /* $@4: %empty  */
#line 426 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
               {
                   (yylsp[-1]).last_column = (yylsp[0]).last_column;
                   (yyvsp[0].index) = gen_if_else(c, &(yylsp[-1]), (yyvsp[-1].index));
               }
#line 2870 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 71: /* if_statement: if_stmt ELSE $@4 statement  */
#line 431 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
               {
                   OUT(c, &(yylsp[-3]), "gen_set_label(if_label_", &(yyvsp[-2].index), ");\n");
               }
#line 2878 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 72: /* $@5: %empty  */
#line 437 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                {
                    yyassert(c, &(yylsp[-10]),
                             (yyvsp[-10].rvalue).imm.type == I &&
                             (yyvsp[-6].rvalue).imm.type == I &&
                             (yyvsp[-2].rvalue).imm.type == I,
                             "Loop induction variable must be \"i\"");
                    (yylsp[-12]).last_column = (yylsp[0]).last_column;
                    OUT(c, &(yylsp[-12]), "for (int ", &(yyvsp[-10].rvalue), " = ", &(yyvsp[-8].rvalue), "; ",
                        &(yyvsp[-6].rvalue), " < ", &(yyvsp[-4].rvalue));
                    OUT(c, &(yylsp[-12]), "; ", &(yyvsp[-2].rvalue), "++) {\n");
                }
#line 2894 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 73: /* for_statement: FOR '(' IMM '=' IMM ';' IMM '<' IMM ';' IMM PLUSPLUS ')' $@5 code_block  */
#line 449 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
                {
                    OUT(c, &(yylsp[-14]), "}\n");
                }
#line 2902 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 74: /* $@6: %empty  */
#line 455 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
          {
              (yylsp[-3]).last_column = (yylsp[-1]).last_column;
              (yyvsp[-3].index) = gen_if_cond(c, &(yylsp[-3]), &(yyvsp[-1].rvalue));
          }
#line 2911 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 75: /* if_stmt: IF '(' rvalue ')' $@6 statement  */
#line 460 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
          {
              (yyval.index) = (yyvsp[-5].index);
          }
#line 2919 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 76: /* rvalue: FAIL  */
#line 466 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             yyassert(c, &(yylsp[0]), false, "Encountered a FAIL token as rvalue.\n");
         }
#line 2927 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 78: /* rvalue: REG  */
#line 471 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yyval.rvalue) = (yyvsp[0].rvalue);
         }
#line 2935 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 79: /* rvalue: IMM  */
#line 475 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yyval.rvalue) = (yyvsp[0].rvalue);
         }
#line 2943 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 80: /* rvalue: PRED  */
#line 479 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yyval.rvalue) = gen_rvalue_pred(c, &(yylsp[0]), &(yyvsp[0].rvalue));
         }
#line 2951 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 81: /* rvalue: PC  */
#line 483 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             /* Read PC from the CR */
             HexValue rvalue;
             memset(&rvalue, 0, sizeof(HexValue));
             rvalue.type = IMMEDIATE;
             rvalue.imm.type = IMM_PC;
             rvalue.bit_width = 32;
             rvalue.signedness = UNSIGNED;
             (yyval.rvalue) = rvalue;
         }
#line 2966 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 82: /* rvalue: CONSTEXT  */
#line 494 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             HexValue rvalue;
             memset(&rvalue, 0, sizeof(HexValue));
             rvalue.type = IMMEDIATE;
             rvalue.imm.type = IMM_CONSTEXT;
             rvalue.signedness = UNSIGNED;
             rvalue.is_dotnew = false;
             (yyval.rvalue) = rvalue;
         }
#line 2980 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 83: /* rvalue: var  */
#line 504 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yyval.rvalue) = gen_rvalue_var(c, &(yylsp[0]), &(yyvsp[0].rvalue));
         }
#line 2988 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 84: /* rvalue: MPY '(' rvalue ',' rvalue ')'  */
#line 508 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-5]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_rvalue_mpy(c, &(yylsp[-5]), &(yyvsp[-5].mpy), &(yyvsp[-3].rvalue), &(yyvsp[-1].rvalue));
         }
#line 2997 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 85: /* rvalue: rvalue '+' rvalue  */
#line 513 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-2]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_bin_op(c, &(yylsp[-2]), ADD_OP, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
         }
#line 3006 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 86: /* rvalue: rvalue '-' rvalue  */
#line 518 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-2]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_bin_op(c, &(yylsp[-2]), SUB_OP, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
         }
#line 3015 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 87: /* rvalue: rvalue '*' rvalue  */
#line 523 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-2]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_bin_op(c, &(yylsp[-2]), MUL_OP, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
         }
#line 3024 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 88: /* rvalue: rvalue ASL rvalue  */
#line 528 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-2]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_bin_op(c, &(yylsp[-2]), ASL_OP, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
         }
#line 3033 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 89: /* rvalue: rvalue ASR rvalue  */
#line 533 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-2]).last_column = (yylsp[0]).last_column;
             assert_signedness(c, &(yylsp[-2]), (yyvsp[-2].rvalue).signedness);
             if ((yyvsp[-2].rvalue).signedness == UNSIGNED) {
                 (yyval.rvalue) = gen_bin_op(c, &(yylsp[-2]), LSR_OP, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
             } else if ((yyvsp[-2].rvalue).signedness == SIGNED) {
                 (yyval.rvalue) = gen_bin_op(c, &(yylsp[-2]), ASR_OP, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
             }
         }
#line 3047 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 90: /* rvalue: rvalue LSR rvalue  */
#line 543 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-2]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_bin_op(c, &(yylsp[-2]), LSR_OP, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
         }
#line 3056 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 91: /* rvalue: rvalue '&' rvalue  */
#line 548 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-2]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_bin_op(c, &(yylsp[-2]), ANDB_OP, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
         }
#line 3065 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 92: /* rvalue: rvalue '|' rvalue  */
#line 553 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-2]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_bin_op(c, &(yylsp[-2]), ORB_OP, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
         }
#line 3074 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 93: /* rvalue: rvalue '^' rvalue  */
#line 558 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-2]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_bin_op(c, &(yylsp[-2]), XORB_OP, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
         }
#line 3083 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 94: /* rvalue: rvalue ANDL rvalue  */
#line 563 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-2]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_bin_op(c, &(yylsp[-2]), ANDL_OP, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
         }
#line 3092 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 95: /* rvalue: MIN '(' rvalue ',' rvalue ')'  */
#line 568 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-5]).last_column = (yylsp[-3]).last_column;
             (yyval.rvalue) = gen_bin_op(c, &(yylsp[-5]), MINI_OP, &(yyvsp[-3].rvalue), &(yyvsp[-1].rvalue));
         }
#line 3101 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 96: /* rvalue: MAX '(' rvalue ',' rvalue ')'  */
#line 573 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-5]).last_column = (yylsp[-3]).last_column;
             (yyval.rvalue) = gen_bin_op(c, &(yylsp[-5]), MAXI_OP, &(yyvsp[-3].rvalue), &(yyvsp[-1].rvalue));
         }
#line 3110 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 97: /* rvalue: '~' rvalue  */
#line 578 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-1]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_rvalue_not(c, &(yylsp[-1]), &(yyvsp[0].rvalue));
         }
#line 3119 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 98: /* rvalue: '!' rvalue  */
#line 583 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-1]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_rvalue_notl(c, &(yylsp[-1]), &(yyvsp[0].rvalue));
         }
#line 3128 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 99: /* rvalue: SAT '(' IMM ',' rvalue ')'  */
#line 588 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-5]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_rvalue_sat(c, &(yylsp[-5]), &(yyvsp[-5].sat), &(yyvsp[-3].rvalue), &(yyvsp[-1].rvalue));
         }
#line 3137 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 100: /* rvalue: CAST rvalue  */
#line 593 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-1]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_cast_op(c, &(yylsp[-1]), &(yyvsp[0].rvalue), (yyvsp[-1].cast).bit_width, (yyvsp[-1].cast).signedness);
         }
#line 3146 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 101: /* rvalue: rvalue EQ rvalue  */
#line 598 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-2]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_bin_cmp(c, &(yylsp[-2]), TCG_COND_EQ, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
         }
#line 3155 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 102: /* rvalue: rvalue NEQ rvalue  */
#line 603 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-2]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_bin_cmp(c, &(yylsp[-2]), TCG_COND_NE, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
         }
#line 3164 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 103: /* rvalue: rvalue '<' rvalue  */
#line 608 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-2]).last_column = (yylsp[0]).last_column;

             assert_signedness(c, &(yylsp[-2]), (yyvsp[-2].rvalue).signedness);
             assert_signedness(c, &(yylsp[-2]), (yyvsp[0].rvalue).signedness);
             if ((yyvsp[-2].rvalue).signedness == UNSIGNED || (yyvsp[0].rvalue).signedness == UNSIGNED) {
                 (yyval.rvalue) = gen_bin_cmp(c, &(yylsp[-2]), TCG_COND_LTU, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
             } else {
                 (yyval.rvalue) = gen_bin_cmp(c, &(yylsp[-2]), TCG_COND_LT, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
             }
         }
#line 3180 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 104: /* rvalue: rvalue '>' rvalue  */
#line 620 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-2]).last_column = (yylsp[0]).last_column;

             assert_signedness(c, &(yylsp[-2]), (yyvsp[-2].rvalue).signedness);
             assert_signedness(c, &(yylsp[-2]), (yyvsp[0].rvalue).signedness);
             if ((yyvsp[-2].rvalue).signedness == UNSIGNED || (yyvsp[0].rvalue).signedness == UNSIGNED) {
                 (yyval.rvalue) = gen_bin_cmp(c, &(yylsp[-2]), TCG_COND_GTU, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
             } else {
                 (yyval.rvalue) = gen_bin_cmp(c, &(yylsp[-2]), TCG_COND_GT, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
             }
         }
#line 3196 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 105: /* rvalue: rvalue LTE rvalue  */
#line 632 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-2]).last_column = (yylsp[0]).last_column;

             assert_signedness(c, &(yylsp[-2]), (yyvsp[-2].rvalue).signedness);
             assert_signedness(c, &(yylsp[-2]), (yyvsp[0].rvalue).signedness);
             if ((yyvsp[-2].rvalue).signedness == UNSIGNED || (yyvsp[0].rvalue).signedness == UNSIGNED) {
                 (yyval.rvalue) = gen_bin_cmp(c, &(yylsp[-2]), TCG_COND_LEU, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
             } else {
                 (yyval.rvalue) = gen_bin_cmp(c, &(yylsp[-2]), TCG_COND_LE, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
             }
         }
#line 3212 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 106: /* rvalue: rvalue GTE rvalue  */
#line 644 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-2]).last_column = (yylsp[0]).last_column;

             assert_signedness(c, &(yylsp[-2]), (yyvsp[-2].rvalue).signedness);
             assert_signedness(c, &(yylsp[-2]), (yyvsp[0].rvalue).signedness);
             if ((yyvsp[-2].rvalue).signedness == UNSIGNED || (yyvsp[0].rvalue).signedness == UNSIGNED) {
                 (yyval.rvalue) = gen_bin_cmp(c, &(yylsp[-2]), TCG_COND_GEU, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
             } else {
                 (yyval.rvalue) = gen_bin_cmp(c, &(yylsp[-2]), TCG_COND_GE, &(yyvsp[-2].rvalue), &(yyvsp[0].rvalue));
             }
         }
#line 3228 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 107: /* $@7: %empty  */
#line 656 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             Ternary t = { 0 };
             t.state = IN_LEFT;
             t.cond = (yyvsp[-1].rvalue);
             g_array_append_val(c->ternary, t);
         }
#line 3239 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 108: /* $@8: %empty  */
#line 663 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             Ternary *t = &g_array_index(c->ternary, Ternary,
                                         c->ternary->len - 1);
             t->state = IN_RIGHT;
         }
#line 3249 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 109: /* rvalue: rvalue '?' $@7 rvalue ':' $@8 rvalue  */
#line 669 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-6]).last_column = (yylsp[-2]).last_column;
             (yyval.rvalue) = gen_rvalue_ternary(c, &(yylsp[-6]), &(yyvsp[-6].rvalue), &(yyvsp[-3].rvalue), &(yyvsp[0].rvalue));
         }
#line 3258 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 110: /* rvalue: FSCR '(' rvalue ')'  */
#line 674 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-3]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_rvalue_fscr(c, &(yylsp[-3]), &(yyvsp[-1].rvalue));
         }
#line 3267 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 111: /* rvalue: SXT '(' rvalue ',' IMM ',' rvalue ')'  */
#line 679 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-7]).last_column = (yylsp[0]).last_column;
             yyassert(c, &(yylsp[-7]), (yyvsp[-3].rvalue).type == IMMEDIATE &&
                      (yyvsp[-3].rvalue).imm.type == VALUE,
                      "SXT expects immediate values\n");
             (yyval.rvalue) = gen_extend_op(c, &(yylsp[-7]), &(yyvsp[-5].rvalue), 64, &(yyvsp[-1].rvalue), SIGNED);
         }
#line 3279 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 112: /* rvalue: ZXT '(' rvalue ',' IMM ',' rvalue ')'  */
#line 687 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-7]).last_column = (yylsp[0]).last_column;
             yyassert(c, &(yylsp[-7]), (yyvsp[-3].rvalue).type == IMMEDIATE &&
                      (yyvsp[-3].rvalue).imm.type == VALUE,
                      "ZXT expects immediate values\n");
             (yyval.rvalue) = gen_extend_op(c, &(yylsp[-7]), &(yyvsp[-5].rvalue), 64, &(yyvsp[-1].rvalue), UNSIGNED);
         }
#line 3291 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 113: /* rvalue: '(' rvalue ')'  */
#line 695 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yyval.rvalue) = (yyvsp[-1].rvalue);
         }
#line 3299 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 114: /* rvalue: ABS rvalue  */
#line 699 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-1]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_rvalue_abs(c, &(yylsp[-1]), &(yyvsp[0].rvalue));
         }
#line 3308 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 115: /* rvalue: CROUND '(' rvalue ',' rvalue ')'  */
#line 704 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-5]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_convround_n(c, &(yylsp[-5]), &(yyvsp[-3].rvalue), &(yyvsp[-1].rvalue));
         }
#line 3317 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 116: /* rvalue: CROUND '(' rvalue ')'  */
#line 709 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-3]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_convround(c, &(yylsp[-3]), &(yyvsp[-1].rvalue));
         }
#line 3326 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 117: /* rvalue: ROUND '(' rvalue ',' rvalue ')'  */
#line 714 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-5]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_round(c, &(yylsp[-5]), &(yyvsp[-3].rvalue), &(yyvsp[-1].rvalue));
         }
#line 3335 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 118: /* rvalue: '-' rvalue  */
#line 719 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-1]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_rvalue_neg(c, &(yylsp[-1]), &(yyvsp[0].rvalue));
         }
#line 3344 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 119: /* rvalue: ICIRC '(' rvalue ')' ASL IMM  */
#line 724 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-5]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_tmp(c, &(yylsp[-5]), 32, UNSIGNED);
             OUT(c, &(yylsp[-5]), "gen_read_ireg(", &(yyval.rvalue), ", ", &(yyvsp[-3].rvalue), ", ", &(yyvsp[0].rvalue), ");\n");
         }
#line 3354 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 120: /* rvalue: CIRCADD '(' rvalue ',' rvalue ',' rvalue ')'  */
#line 730 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-7]).last_column = (yylsp[0]).last_column;
             gen_circ_op(c, &(yylsp[-7]), &(yyvsp[-5].rvalue), &(yyvsp[-3].rvalue), &(yyvsp[-1].rvalue));
         }
#line 3363 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 121: /* rvalue: LOCNT '(' rvalue ')'  */
#line 735 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-3]).last_column = (yylsp[0]).last_column;
             /* Leading ones count */
             (yyval.rvalue) = gen_locnt_op(c, &(yylsp[-3]), &(yyvsp[-1].rvalue));
         }
#line 3373 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 122: /* rvalue: COUNTONES '(' rvalue ')'  */
#line 741 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-3]).last_column = (yylsp[0]).last_column;
             /* Ones count */
             (yyval.rvalue) = gen_ctpop_op(c, &(yylsp[-3]), &(yyvsp[-1].rvalue));
         }
#line 3383 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 123: /* rvalue: EXTRACT '(' rvalue ',' rvalue ')'  */
#line 747 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-5]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_extract_op(c, &(yylsp[-5]), &(yyvsp[-1].rvalue), &(yyvsp[-3].rvalue), &(yyvsp[-5].extract));
         }
#line 3392 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 124: /* rvalue: EXTRANGE '(' rvalue ',' rvalue ',' rvalue ')'  */
#line 752 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-7]).last_column = (yylsp[0]).last_column;
             yyassert(c, &(yylsp[-7]), (yyvsp[-3].rvalue).type == IMMEDIATE &&
                      (yyvsp[-3].rvalue).imm.type == VALUE &&
                      (yyvsp[-1].rvalue).type == IMMEDIATE &&
                      (yyvsp[-1].rvalue).imm.type == VALUE,
                      "Range extract needs immediate values!\n");
             (yyval.rvalue) = gen_rextract_op(c,
                                  &(yylsp[-7]),
                                  &(yyvsp[-5].rvalue),
                                  (yyvsp[-1].rvalue).imm.value,
                                  (yyvsp[-3].rvalue).imm.value - (yyvsp[-1].rvalue).imm.value + 1);
         }
#line 3410 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 125: /* rvalue: CAST4_8U '(' rvalue ')'  */
#line 766 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-3]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_rvalue_truncate(c, &(yylsp[-3]), &(yyvsp[-1].rvalue));
             (yyval.rvalue).signedness = UNSIGNED;
             (yyval.rvalue) = rvalue_materialize(c, &(yylsp[-3]), &(yyval.rvalue));
             (yyval.rvalue) = gen_rvalue_extend(c, &(yylsp[-3]), &(yyval.rvalue));
         }
#line 3422 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 126: /* rvalue: BREV '(' rvalue ')'  */
#line 774 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-3]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_rvalue_brev(c, &(yylsp[-3]), &(yyvsp[-1].rvalue));
         }
#line 3431 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 127: /* rvalue: ROTL '(' rvalue ',' rvalue ')'  */
#line 779 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-5]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_rotl(c, &(yylsp[-5]), &(yyvsp[-3].rvalue), &(yyvsp[-1].rvalue));
         }
#line 3440 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 128: /* rvalue: ADDSAT64 '(' rvalue ',' rvalue ',' rvalue ')'  */
#line 784 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-7]).last_column = (yylsp[0]).last_column;
             gen_addsat64(c, &(yylsp[-7]), &(yyvsp[-5].rvalue), &(yyvsp[-3].rvalue), &(yyvsp[-1].rvalue));
         }
#line 3449 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 129: /* rvalue: CARRY_FROM_ADD '(' rvalue ',' rvalue ',' rvalue ')'  */
#line 789 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-7]).last_column = (yylsp[0]).last_column;
             (yyval.rvalue) = gen_carry_from_add(c, &(yylsp[-7]), &(yyvsp[-5].rvalue), &(yyvsp[-3].rvalue), &(yyvsp[-1].rvalue));
         }
#line 3458 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 130: /* rvalue: LSBNEW '(' rvalue ')'  */
#line 794 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yylsp[-3]).last_column = (yylsp[0]).last_column;
             HexValue one = gen_imm_value(c, &(yylsp[-3]), 1, 32, UNSIGNED);
             (yyval.rvalue) = gen_bin_op(c, &(yylsp[-3]), ANDB_OP, &(yyvsp[-1].rvalue), &one);
         }
#line 3468 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 131: /* lvalue: FAIL  */
#line 802 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             yyassert(c, &(yylsp[0]), false, "Encountered a FAIL token as lvalue.\n");
         }
#line 3476 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 132: /* lvalue: REG  */
#line 806 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yyval.rvalue) = (yyvsp[0].rvalue);
         }
#line 3484 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;

  case 133: /* lvalue: var  */
#line 810 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"
         {
             (yyval.rvalue) = (yyvsp[0].rvalue);
         }
#line 3492 "target/hexagon/idef-parser.p/idef-parser.tab.c"
    break;


#line 3496 "target/hexagon/idef-parser.p/idef-parser.tab.c"

        default: break;
      }
    if (yychar_backup != yychar)
      YY_LAC_DISCARD ("yychar change");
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
  *++yylsp = yyloc;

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
      {
        yypcontext_t yyctx
          = {yyssp, yyesa, &yyes, &yyes_capacity, yytoken, &yylloc};
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        if (yychar != YYEMPTY)
          YY_LAC_ESTABLISH;
        yysyntax_error_status = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == -1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *,
                             YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (yymsg)
              {
                yysyntax_error_status
                  = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
                yymsgp = yymsg;
              }
            else
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = YYENOMEM;
              }
          }
        yyerror (&yylloc, scanner, c, yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          YYNOMEM;
      }
    }

  yyerror_range[1] = yylloc;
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
                      yytoken, &yylval, &yylloc, scanner, c);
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

      yyerror_range[1] = *yylsp;
      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp, yylsp, scanner, c);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  /* If the stack popping above didn't lose the initial context for the
     current lookahead token, the shift below will for sure.  */
  YY_LAC_DISCARD ("error recovery");

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  yyerror_range[2] = yylloc;
  ++yylsp;
  YYLLOC_DEFAULT (*yylsp, yyerror_range, 2);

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
  yyerror (&yylloc, scanner, c, YY_("memory exhausted"));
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
                  yytoken, &yylval, &yylloc, scanner, c);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp, yylsp, scanner, c);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
  if (yyes != yyesa)
    YYSTACK_FREE (yyes);
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
  return yyresult;
}

#line 815 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"


int main(int argc, char **argv)
{
    if (argc != 5) {
        fprintf(stderr,
                "Semantics: Hexagon ISA to tinycode generator compiler\n\n");
        fprintf(stderr,
                "Usage: ./semantics IDEFS EMITTER_C EMITTER_H "
                "ENABLED_INSTRUCTIONS_LIST\n");
        return 1;
    }

    enum {
        ARG_INDEX_ARGV0 = 0,
        ARG_INDEX_IDEFS,
        ARG_INDEX_EMITTER_C,
        ARG_INDEX_EMITTER_H,
        ARG_INDEX_ENABLED_INSTRUCTIONS_LIST
    };

    FILE *enabled_file = fopen(argv[ARG_INDEX_ENABLED_INSTRUCTIONS_LIST], "w");

    FILE *output_file = fopen(argv[ARG_INDEX_EMITTER_C], "w");
    fputs("#include \"qemu/osdep.h\"\n", output_file);
    fputs("#include \"qemu/log.h\"\n", output_file);
    fputs("#include \"cpu.h\"\n", output_file);
    fputs("#include \"internal.h\"\n", output_file);
    fputs("#include \"tcg/tcg.h\"\n", output_file);
    fputs("#include \"tcg/tcg-op.h\"\n", output_file);
    fputs("#include \"exec/helper-gen.h\"\n", output_file);
    fputs("#include \"insn.h\"\n", output_file);
    fputs("#include \"opcodes.h\"\n", output_file);
    fputs("#include \"translate.h\"\n", output_file);
    fputs("#define QEMU_GENERATE\n", output_file);
    fputs("#include \"genptr.h\"\n", output_file);
    fputs("#include \"macros.h\"\n", output_file);
    fprintf(output_file, "#include \"%s\"\n", argv[ARG_INDEX_EMITTER_H]);

    FILE *defines_file = fopen(argv[ARG_INDEX_EMITTER_H], "w");
    assert(defines_file != NULL);
    fputs("#ifndef HEX_EMITTER_H\n", defines_file);
    fputs("#define HEX_EMITTER_H\n", defines_file);
    fputs("\n", defines_file);
    fputs("#include \"insn.h\"\n\n", defines_file);

    /* Parser input file */
    Context context = { 0 };
    context.defines_file = defines_file;
    context.output_file = output_file;
    context.enabled_file = enabled_file;
    /* Initialize buffers */
    context.out_str = g_string_new(NULL);
    context.signature_str = g_string_new(NULL);
    context.header_str = g_string_new(NULL);
    context.ternary = g_array_new(FALSE, TRUE, sizeof(Ternary));
    /* Read input file */
    FILE *input_file = fopen(argv[ARG_INDEX_IDEFS], "r");
    fseek(input_file, 0L, SEEK_END);
    long input_size = ftell(input_file);
    context.input_buffer = (char *) calloc(input_size + 1, sizeof(char));
    fseek(input_file, 0L, SEEK_SET);
    size_t read_chars = fread(context.input_buffer,
                              sizeof(char),
                              input_size,
                              input_file);
    if (read_chars != (size_t) input_size) {
        fprintf(stderr, "Error: an error occurred while reading input file!\n");
        return -1;
    }
    yylex_init(&context.scanner);
    YY_BUFFER_STATE buffer;
    buffer = yy_scan_string(context.input_buffer, context.scanner);
    /* Start the parsing procedure */
    yyparse(context.scanner, &context);
    if (context.implemented_insn != context.total_insn) {
        fprintf(stderr,
                "Warning: %d/%d meta instructions have been implemented!\n",
                context.implemented_insn,
                context.total_insn);
    }
    fputs("#endif " START_COMMENT " HEX_EMITTER_h " END_COMMENT "\n",
          defines_file);
    /* Cleanup */
    yy_delete_buffer(buffer, context.scanner);
    yylex_destroy(context.scanner);
    free(context.input_buffer);
    g_string_free(context.out_str, TRUE);
    g_string_free(context.signature_str, TRUE);
    g_string_free(context.header_str, TRUE);
    g_array_free(context.ternary, TRUE);
    fclose(output_file);
    fclose(input_file);
    fclose(defines_file);
    fclose(enabled_file);

    return 0;
}
