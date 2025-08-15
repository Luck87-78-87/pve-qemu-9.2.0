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

#ifndef YY_YY_TARGET_HEXAGON_IDEF_PARSER_P_IDEF_PARSER_TAB_H_INCLUDED
# define YY_YY_TARGET_HEXAGON_IDEF_PARSER_P_IDEF_PARSER_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    IN = 258,                      /* IN  */
    INAME = 259,                   /* INAME  */
    VAR = 260,                     /* VAR  */
    ABS = 261,                     /* ABS  */
    CROUND = 262,                  /* CROUND  */
    ROUND = 263,                   /* ROUND  */
    CIRCADD = 264,                 /* CIRCADD  */
    COUNTONES = 265,               /* COUNTONES  */
    INC = 266,                     /* INC  */
    DEC = 267,                     /* DEC  */
    ANDA = 268,                    /* ANDA  */
    ORA = 269,                     /* ORA  */
    XORA = 270,                    /* XORA  */
    PLUSPLUS = 271,                /* PLUSPLUS  */
    ASL = 272,                     /* ASL  */
    ASR = 273,                     /* ASR  */
    LSR = 274,                     /* LSR  */
    EQ = 275,                      /* EQ  */
    NEQ = 276,                     /* NEQ  */
    LTE = 277,                     /* LTE  */
    GTE = 278,                     /* GTE  */
    MIN = 279,                     /* MIN  */
    MAX = 280,                     /* MAX  */
    ANDL = 281,                    /* ANDL  */
    FOR = 282,                     /* FOR  */
    ICIRC = 283,                   /* ICIRC  */
    IF = 284,                      /* IF  */
    MUN = 285,                     /* MUN  */
    FSCR = 286,                    /* FSCR  */
    FCHK = 287,                    /* FCHK  */
    SXT = 288,                     /* SXT  */
    ZXT = 289,                     /* ZXT  */
    CONSTEXT = 290,                /* CONSTEXT  */
    LOCNT = 291,                   /* LOCNT  */
    BREV = 292,                    /* BREV  */
    SIGN = 293,                    /* SIGN  */
    LOAD = 294,                    /* LOAD  */
    STORE = 295,                   /* STORE  */
    PC = 296,                      /* PC  */
    LPCFG = 297,                   /* LPCFG  */
    LOAD_CANCEL = 298,             /* LOAD_CANCEL  */
    STORE_CANCEL = 299,            /* STORE_CANCEL  */
    CANCEL = 300,                  /* CANCEL  */
    IDENTITY = 301,                /* IDENTITY  */
    ROTL = 302,                    /* ROTL  */
    INSBITS = 303,                 /* INSBITS  */
    SETBITS = 304,                 /* SETBITS  */
    EXTRANGE = 305,                /* EXTRANGE  */
    CAST4_8U = 306,                /* CAST4_8U  */
    FAIL = 307,                    /* FAIL  */
    CARRY_FROM_ADD = 308,          /* CARRY_FROM_ADD  */
    ADDSAT64 = 309,                /* ADDSAT64  */
    LSBNEW = 310,                  /* LSBNEW  */
    TYPE_SIZE_T = 311,             /* TYPE_SIZE_T  */
    TYPE_INT = 312,                /* TYPE_INT  */
    TYPE_SIGNED = 313,             /* TYPE_SIGNED  */
    TYPE_UNSIGNED = 314,           /* TYPE_UNSIGNED  */
    TYPE_LONG = 315,               /* TYPE_LONG  */
    REG = 316,                     /* REG  */
    IMM = 317,                     /* IMM  */
    PRED = 318,                    /* PRED  */
    ELSE = 319,                    /* ELSE  */
    MPY = 320,                     /* MPY  */
    SAT = 321,                     /* SAT  */
    CAST = 322,                    /* CAST  */
    DEPOSIT = 323,                 /* DEPOSIT  */
    SETHALF = 324,                 /* SETHALF  */
    EXTRACT = 325,                 /* EXTRACT  */
    ANDOR = 326                    /* ANDOR  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 36 "/root/qve-iso-build/submodules/pve-qemu/pve-qemu-kvm-9.2.0/target/hexagon/idef-parser/idef-parser.y"

    GString *string;
    HexValue rvalue;
    HexSat sat;
    HexCast cast;
    HexExtract extract;
    HexMpy mpy;
    HexSignedness signedness;
    int index;

#line 146 "target/hexagon/idef-parser.p/idef-parser.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif

/* Location type.  */
#if ! defined YYLTYPE && ! defined YYLTYPE_IS_DECLARED
typedef struct YYLTYPE YYLTYPE;
struct YYLTYPE
{
  int first_line;
  int first_column;
  int last_line;
  int last_column;
};
# define YYLTYPE_IS_DECLARED 1
# define YYLTYPE_IS_TRIVIAL 1
#endif




int yyparse (void *scanner, Context *c);


#endif /* !YY_YY_TARGET_HEXAGON_IDEF_PARSER_P_IDEF_PARSER_TAB_H_INCLUDED  */
