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
#line 10 "parser.y"

	#include <stdio.h>
	#include <stdlib.h>
	#include <string.h>
	#include "tablaDeSimbolos.h"
	#include "tablaDeCuadruplas.h"
	int yylex(void);             // La crea flex a partir de scanner.l
	void yyerror(const char *);  // Bison la llama cuando ve un error
	extern FILE* yyin;           // Fichero del que lee el scanner

#line 82 "parser.tab.c"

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

#include "parser.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_accionTK = 3,                   /* accionTK  */
  YYSYMBOL_algoritmoTK = 4,                /* algoritmoTK  */
  YYSYMBOL_booleanoTK = 5,                 /* booleanoTK  */
  YYSYMBOL_cadenaTK = 6,                   /* cadenaTK  */
  YYSYMBOL_caracterTK = 7,                 /* caracterTK  */
  YYSYMBOL_constTK = 8,                    /* constTK  */
  YYSYMBOL_continuarTK = 9,                /* continuarTK  */
  YYSYMBOL_deTK = 10,                      /* deTK  */
  YYSYMBOL_devTK = 11,                     /* devTK  */
  YYSYMBOL_divTK = 12,                     /* divTK  */
  YYSYMBOL_entTK = 13,                     /* entTK  */
  YYSYMBOL_enteroTK = 14,                  /* enteroTK  */
  YYSYMBOL_esTK = 15,                      /* esTK  */
  YYSYMBOL_faccionTK = 16,                 /* faccionTK  */
  YYSYMBOL_falgoritmoTK = 17,              /* falgoritmoTK  */
  YYSYMBOL_falsoTK = 18,                   /* falsoTK  */
  YYSYMBOL_fconstTK = 19,                  /* fconstTK  */
  YYSYMBOL_ffuncionTK = 20,                /* ffuncionTK  */
  YYSYMBOL_fmientrasTK = 21,               /* fmientrasTK  */
  YYSYMBOL_fparaTK = 22,                   /* fparaTK  */
  YYSYMBOL_fsiTK = 23,                     /* fsiTK  */
  YYSYMBOL_ftipoTK = 24,                   /* ftipoTK  */
  YYSYMBOL_ftuplaTK = 25,                  /* ftuplaTK  */
  YYSYMBOL_funcionTK = 26,                 /* funcionTK  */
  YYSYMBOL_fvarTK = 27,                    /* fvarTK  */
  YYSYMBOL_hacerTK = 28,                   /* hacerTK  */
  YYSYMBOL_hastaTK = 29,                   /* hastaTK  */
  YYSYMBOL_mientrasTK = 30,                /* mientrasTK  */
  YYSYMBOL_modTK = 31,                     /* modTK  */
  YYSYMBOL_noTK = 32,                      /* noTK  */
  YYSYMBOL_oTK = 33,                       /* oTK  */
  YYSYMBOL_paraTK = 34,                    /* paraTK  */
  YYSYMBOL_realTK = 35,                    /* realTK  */
  YYSYMBOL_refTK = 36,                     /* refTK  */
  YYSYMBOL_salTK = 37,                     /* salTK  */
  YYSYMBOL_siTK = 38,                      /* siTK  */
  YYSYMBOL_tablaTK = 39,                   /* tablaTK  */
  YYSYMBOL_tipoTK = 40,                    /* tipoTK  */
  YYSYMBOL_tuplaTK = 41,                   /* tuplaTK  */
  YYSYMBOL_varTK = 42,                     /* varTK  */
  YYSYMBOL_verdaderoTK = 43,               /* verdaderoTK  */
  YYSYMBOL_yTK = 44,                       /* yTK  */
  YYSYMBOL_comentarioTK = 45,              /* comentarioTK  */
  YYSYMBOL_identificadorTK = 46,           /* identificadorTK  */
  YYSYMBOL_literalEnteroTK = 47,           /* literalEnteroTK  */
  YYSYMBOL_literalRealTK = 48,             /* literalRealTK  */
  YYSYMBOL_literalCaracterTK = 49,         /* literalCaracterTK  */
  YYSYMBOL_literalCadenaTK = 50,           /* literalCadenaTK  */
  YYSYMBOL_asignacionTK = 51,              /* asignacionTK  */
  YYSYMBOL_subrangoTK = 52,                /* subrangoTK  */
  YYSYMBOL_entoncesTK = 53,                /* entoncesTK  */
  YYSYMBOL_sinoSiTK = 54,                  /* sinoSiTK  */
  YYSYMBOL_menorTK = 55,                   /* menorTK  */
  YYSYMBOL_mayorTK = 56,                   /* mayorTK  */
  YYSYMBOL_igualTK = 57,                   /* igualTK  */
  YYSYMBOL_menorIgualTK = 58,              /* menorIgualTK  */
  YYSYMBOL_mayorIgualTK = 59,              /* mayorIgualTK  */
  YYSYMBOL_distintoTK = 60,                /* distintoTK  */
  YYSYMBOL_masTK = 61,                     /* masTK  */
  YYSYMBOL_menosTK = 62,                   /* menosTK  */
  YYSYMBOL_porTK = 63,                     /* porTK  */
  YYSYMBOL_divRealTK = 64,                 /* divRealTK  */
  YYSYMBOL_parIzqTK = 65,                  /* parIzqTK  */
  YYSYMBOL_parDerTK = 66,                  /* parDerTK  */
  YYSYMBOL_corchIzqTK = 67,                /* corchIzqTK  */
  YYSYMBOL_corchDerTK = 68,                /* corchDerTK  */
  YYSYMBOL_comaTK = 69,                    /* comaTK  */
  YYSYMBOL_puntoYComaTK = 70,              /* puntoYComaTK  */
  YYSYMBOL_puntoTK = 71,                   /* puntoTK  */
  YYSYMBOL_dosPuntosTK = 72,               /* dosPuntosTK  */
  YYSYMBOL_UNARIO = 73,                    /* UNARIO  */
  YYSYMBOL_YYACCEPT = 74,                  /* $accept  */
  YYSYMBOL_descAlgoritmo = 75,             /* descAlgoritmo  */
  YYSYMBOL_cabeceraAlg = 76,               /* cabeceraAlg  */
  YYSYMBOL_bloqueAlg = 77,                 /* bloqueAlg  */
  YYSYMBOL_declGlobales = 78,              /* declGlobales  */
  YYSYMBOL_declAF = 79,                    /* declAF  */
  YYSYMBOL_bloque = 80,                    /* bloque  */
  YYSYMBOL_declaraciones = 81,             /* declaraciones  */
  YYSYMBOL_declaracionTipo = 82,           /* declaracionTipo  */
  YYSYMBOL_declaracionConst = 83,          /* declaracionConst  */
  YYSYMBOL_declaracionVar = 84,            /* declaracionVar  */
  YYSYMBOL_finDecl = 85,                   /* finDecl  */
  YYSYMBOL_listaDTipo = 86,                /* listaDTipo  */
  YYSYMBOL_dTipo = 87,                     /* dTipo  */
  YYSYMBOL_tipoBase = 88,                  /* tipoBase  */
  YYSYMBOL_listaCampos = 89,               /* listaCampos  */
  YYSYMBOL_listaDCte = 90,                 /* listaDCte  */
  YYSYMBOL_literal = 91,                   /* literal  */
  YYSYMBOL_listaDVar = 92,                 /* listaDVar  */
  YYSYMBOL_listaId = 93,                   /* listaId  */
  YYSYMBOL_declEntSal = 94,                /* declEntSal  */
  YYSYMBOL_declEnt = 95,                   /* declEnt  */
  YYSYMBOL_declSal = 96,                   /* declSal  */
  YYSYMBOL_expresion = 97,                 /* expresion  */
  YYSYMBOL_M = 98,                         /* M  */
  YYSYMBOL_N = 99,                         /* N  */
  YYSYMBOL_oprel = 100,                    /* oprel  */
  YYSYMBOL_operando = 101,                 /* operando  */
  YYSYMBOL_instrucciones = 102,            /* instrucciones  */
  YYSYMBOL_instruccion = 103,              /* instruccion  */
  YYSYMBOL_asignacion = 104,               /* asignacion  */
  YYSYMBOL_alternativa = 105,              /* alternativa  */
  YYSYMBOL_listaOpciones = 106,            /* listaOpciones  */
  YYSYMBOL_iteracion = 107,                /* iteracion  */
  YYSYMBOL_itCotaExp = 108,                /* itCotaExp  */
  YYSYMBOL_itCotaFija = 109,               /* itCotaFija  */
  YYSYMBOL_accionD = 110,                  /* accionD  */
  YYSYMBOL_funcionD = 111,                 /* funcionD  */
  YYSYMBOL_aCabecera = 112,                /* aCabecera  */
  YYSYMBOL_fCabecera = 113,                /* fCabecera  */
  YYSYMBOL_dParForm = 114,                 /* dParForm  */
  YYSYMBOL_dPForm = 115,                   /* dPForm  */
  YYSYMBOL_accionLl = 116,                 /* accionLl  */
  YYSYMBOL_funcionLl = 117,                /* funcionLl  */
  YYSYMBOL_lLl = 118                       /* lLl  */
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

#if 1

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
#endif /* 1 */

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
#define YYLAST   680

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  74
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  45
/* YYNRULES -- Number of rules.  */
#define YYNRULES  108
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  243

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   328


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
      65,    66,    67,    68,    69,    70,    71,    72,    73
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    86,    86,    93,    96,    99,   100,   101,   104,   105,
     106,   109,   112,   113,   114,   115,   123,   126,   129,   132,
     133,   138,   139,   142,   143,   144,   145,   146,   147,   150,
     151,   152,   153,   154,   157,   158,   163,   164,   167,   175,
     183,   184,   185,   186,   189,   201,   204,   209,   216,   217,
     218,   221,   228,   238,   266,   294,   322,   354,   368,   382,
     389,   407,   414,   421,   427,   435,   436,   442,   443,   446,
     449,   455,   456,   457,   458,   459,   460,   463,   471,   472,
     473,   481,   485,   489,   490,   491,   492,   493,   496,   509,
     516,   521,   524,   525,   528,   536,   542,   545,   548,   551,
     554,   555,   558,   559,   560,   563,   566,   569,   570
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
  "\"end of file\"", "error", "\"invalid token\"", "accionTK",
  "algoritmoTK", "booleanoTK", "cadenaTK", "caracterTK", "constTK",
  "continuarTK", "deTK", "devTK", "divTK", "entTK", "enteroTK", "esTK",
  "faccionTK", "falgoritmoTK", "falsoTK", "fconstTK", "ffuncionTK",
  "fmientrasTK", "fparaTK", "fsiTK", "ftipoTK", "ftuplaTK", "funcionTK",
  "fvarTK", "hacerTK", "hastaTK", "mientrasTK", "modTK", "noTK", "oTK",
  "paraTK", "realTK", "refTK", "salTK", "siTK", "tablaTK", "tipoTK",
  "tuplaTK", "varTK", "verdaderoTK", "yTK", "comentarioTK",
  "identificadorTK", "literalEnteroTK", "literalRealTK",
  "literalCaracterTK", "literalCadenaTK", "asignacionTK", "subrangoTK",
  "entoncesTK", "sinoSiTK", "menorTK", "mayorTK", "igualTK",
  "menorIgualTK", "mayorIgualTK", "distintoTK", "masTK", "menosTK",
  "porTK", "divRealTK", "parIzqTK", "parDerTK", "corchIzqTK", "corchDerTK",
  "comaTK", "puntoYComaTK", "puntoTK", "dosPuntosTK", "UNARIO", "$accept",
  "descAlgoritmo", "cabeceraAlg", "bloqueAlg", "declGlobales", "declAF",
  "bloque", "declaraciones", "declaracionTipo", "declaracionConst",
  "declaracionVar", "finDecl", "listaDTipo", "dTipo", "tipoBase",
  "listaCampos", "listaDCte", "literal", "listaDVar", "listaId",
  "declEntSal", "declEnt", "declSal", "expresion", "M", "N", "oprel",
  "operando", "instrucciones", "instruccion", "asignacion", "alternativa",
  "listaOpciones", "iteracion", "itCotaExp", "itCotaFija", "accionD",
  "funcionD", "aCabecera", "fCabecera", "dParForm", "dPForm", "accionLl",
  "funcionLl", "lLl", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-148)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-26)

#define yytable_value_is_error(Yyn) \
  ((Yyn) == YYTABLE_NINF)

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      10,   -10,    27,   -27,  -148,     0,     6,    15,    18,    25,
       0,     0,    13,    43,    28,    40,    21,    67,    41,     3,
      18,    18,    18,    47,    48,     7,    25,    25,  -148,  -148,
      64,    35,   112,    35,    29,    70,    34,    44,  -148,  -148,
    -148,    74,   139,    57,   -17,  -148,    51,  -148,  -148,  -148,
    -148,  -148,  -148,  -148,  -148,  -148,    59,    18,    66,    18,
      21,    21,    91,   102,  -148,  -148,  -148,  -148,  -148,  -148,
    -148,  -148,  -148,    71,  -148,  -148,  -148,  -148,  -148,  -148,
     139,  -148,   112,    73,    96,   -49,   139,   139,   139,    76,
    -148,  -148,   302,   -14,  -148,  -148,    21,    35,   112,  -148,
     139,    92,    87,   336,   139,  -148,   139,   139,   104,  -148,
      -2,   138,    21,   153,  -148,  -148,  -148,  -148,     6,   602,
    -148,   139,    93,   142,   139,  -148,  -148,   268,    15,   139,
     139,  -148,  -148,   139,  -148,  -148,  -148,  -148,  -148,  -148,
     139,   139,   139,   139,   139,  -148,  -148,    98,   373,   139,
    -148,   166,   103,   582,   200,  -148,     3,    21,    21,    21,
     106,   100,  -148,   109,   139,  -148,   407,   112,  -148,   110,
    -148,  -148,  -148,  -148,   139,   139,   582,    11,    11,  -148,
    -148,   616,    21,  -148,   443,     3,   139,  -148,  -148,  -148,
     107,   108,   111,   121,    -2,   170,   477,   139,   122,  -148,
     602,   602,  -148,     3,   139,  -148,  -148,   112,   112,   112,
    -148,  -148,   112,  -148,   234,    96,   172,   514,  -148,  -148,
    -148,  -148,   124,   185,  -148,  -148,     3,   144,  -148,   112,
     174,   139,   179,  -148,  -148,   548,  -148,  -148,     3,  -148,
    -148,   144,  -148
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     1,     7,    37,    22,    15,    10,
       7,     7,     0,     0,     0,     0,    45,     0,     0,     0,
      15,    15,    15,     0,     0,     0,    10,    10,     5,     6,
       0,    20,     0,    20,    47,     0,     0,     0,     4,    83,
      69,     0,     0,    77,     0,    11,    82,    84,    85,    86,
      93,    92,    87,    12,    13,    14,     0,    15,     0,    15,
      45,    45,     0,    48,    50,     8,     9,    43,    42,    38,
      39,    40,    41,     0,    19,    17,    30,    33,    31,    29,
       0,    32,     0,     0,    35,    77,     0,     0,     0,     0,
      28,    67,     0,    66,    68,    16,     0,    20,     0,     2,
       0,     0,    77,     0,     0,    80,     0,     0,     0,    69,
     101,     0,    45,     0,    51,    52,     3,    49,    37,    63,
      27,     0,     0,     0,     0,    59,    60,     0,    22,     0,
       0,    69,    69,     0,    71,    72,    73,    74,    75,    76,
       0,     0,     0,     0,     0,    46,    18,     0,     0,     0,
      69,   108,     0,    88,     0,    78,     0,     0,     0,     0,
       0,     0,    96,     0,     0,    36,     0,     0,    23,     0,
      65,    21,    57,    58,     0,     0,    26,    53,    54,    55,
      56,    64,    45,    69,     0,     0,     0,   105,    79,    81,
       0,     0,     0,     0,   101,     0,     0,     0,     0,   106,
      62,    61,    44,     0,     0,    70,   107,     0,     0,     0,
      98,   100,     0,    97,     0,    35,     0,     0,    69,   102,
     104,   103,     0,     0,    34,    94,     0,    91,    99,     0,
       0,     0,     0,    24,    95,     0,    89,    69,     0,    70,
      69,    91,    90
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -148,  -148,  -148,  -148,    14,     5,   -42,    56,    85,    99,
    -148,   -28,    75,   -80,  -148,    -9,    90,   175,   -57,   -86,
    -148,  -148,   146,   -41,  -102,   -26,  -148,   -19,  -147,  -148,
    -148,  -148,   -30,  -148,  -148,  -148,  -148,  -148,  -148,  -148,
      20,  -148,  -148,  -148,  -118
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     2,     8,    17,     9,    25,    18,    19,    20,    21,
      22,    75,    15,    89,    90,   123,    13,    91,    35,    36,
      62,    63,    64,    92,   100,   218,   144,    93,    45,    46,
      47,    48,   232,    49,    50,    51,    26,    27,    57,    59,
     160,   161,    52,    94,   152
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      44,   103,   120,   114,   115,    95,   169,   156,     6,   189,
     145,   157,    39,   158,     1,   111,   124,   113,   147,   105,
      60,   -25,   105,   129,    28,    29,     6,     4,    23,   174,
     175,    65,    66,    40,   106,   159,     3,    41,   205,   119,
       7,    42,   130,     5,    61,   125,   126,   127,   185,    43,
     107,    24,    12,   107,   108,   163,   216,   108,     7,   148,
      16,    14,    31,   151,    33,   153,   154,    34,   206,   146,
      30,   190,   191,   192,   142,   143,    53,    54,    55,   230,
     166,   203,    67,   151,    37,    32,    38,   198,   172,   173,
      10,   239,   176,    56,    58,    10,    10,    97,    96,   177,
     178,   179,   180,   181,    11,    74,    98,    68,   184,    11,
      11,    69,    70,    71,    72,    99,   227,    76,    77,    78,
     101,   109,   104,   196,   110,   202,    79,   219,   220,   221,
      67,   112,   222,   200,   201,   238,   116,    44,   241,    61,
     121,   118,   122,   149,    80,   151,   128,    81,    82,   233,
     155,    83,   124,    84,   162,    68,   214,    67,    85,    69,
      70,    71,    72,   217,   164,   167,    44,   168,   182,   187,
     194,    80,   193,    86,    87,   195,   199,    88,   129,   207,
     208,   212,    68,   209,    44,   102,    69,    70,    71,    72,
     235,   210,   215,   225,   228,   229,   234,   130,   231,   131,
      86,    87,   236,   171,    88,    73,   224,    44,   165,   117,
     132,   242,   129,   240,   211,     0,     0,     0,     0,    44,
       0,   134,   135,   136,   137,   138,   139,   140,   141,   142,
     143,   130,     0,   131,     0,   186,     0,     0,     0,     0,
       0,     0,     0,     0,   132,     0,   129,     0,     0,     0,
       0,     0,     0,     0,     0,   134,   135,   136,   137,   138,
     139,   140,   141,   142,   143,   130,     0,   131,   188,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   132,     0,
     129,     0,     0,     0,     0,     0,     0,     0,     0,   134,
     135,   136,   137,   138,   139,   140,   141,   142,   143,   130,
       0,   131,   223,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   132,     0,   129,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
     141,   142,   143,   130,   170,   131,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   132,     0,   129,     0,
       0,     0,     0,     0,   133,     0,     0,   134,   135,   136,
     137,   138,   139,   140,   141,   142,   143,   130,     0,   131,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     132,     0,     0,     0,     0,   129,     0,     0,     0,   150,
       0,   134,   135,   136,   137,   138,   139,   140,   141,   142,
     143,   183,     0,     0,   130,     0,   131,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   132,     0,   129,
       0,     0,     0,     0,     0,     0,     0,     0,   134,   135,
     136,   137,   138,   139,   140,   141,   142,   143,   130,     0,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   132,     0,     0,     0,   129,     0,     0,     0,   197,
       0,     0,   134,   135,   136,   137,   138,   139,   140,   141,
     142,   143,   204,     0,   130,     0,   131,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   132,     0,   129,
       0,     0,     0,     0,     0,     0,     0,   213,   134,   135,
     136,   137,   138,   139,   140,   141,   142,   143,   130,     0,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   132,     0,     0,     0,     0,   129,     0,     0,     0,
       0,     0,   134,   135,   136,   137,   138,   139,   140,   141,
     142,   143,   226,     0,     0,   130,     0,   131,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   132,     0,
     129,     0,     0,     0,     0,     0,     0,     0,     0,   134,
     135,   136,   137,   138,   139,   140,   141,   142,   143,   130,
       0,   131,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   132,     0,   129,     0,     0,     0,     0,     0,
       0,   237,     0,   134,   135,   136,   137,   138,   139,   140,
     141,   142,   143,   130,   129,   131,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   132,     0,   129,     0,
       0,     0,     0,   130,     0,     0,     0,   134,   135,   136,
     137,   138,   139,   140,   141,   142,   143,   130,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   134,   135,   136,
     137,   138,   139,   140,   141,   142,   143,     0,     0,     0,
       0,   -26,   -26,   -26,   -26,   -26,   -26,   140,   141,   142,
     143
};

static const yytype_int16 yycheck[] =
{
      19,    42,    82,    60,    61,    33,   124,   109,     8,   156,
      96,    13,     9,    15,     4,    57,    65,    59,    98,    36,
      13,    70,    36,    12,    10,    11,     8,     0,     3,   131,
     132,    26,    27,    30,    51,    37,    46,    34,   185,    80,
      40,    38,    31,    70,    37,    86,    87,    88,   150,    46,
      67,    26,    46,    67,    71,   112,   203,    71,    40,   100,
      42,    46,    19,   104,    24,   106,   107,    46,   186,    97,
      57,   157,   158,   159,    63,    64,    20,    21,    22,   226,
     121,   183,    18,   124,    17,    57,    45,   167,   129,   130,
       5,   238,   133,    46,    46,    10,    11,    27,    69,   140,
     141,   142,   143,   144,     5,    70,    72,    43,   149,    10,
      11,    47,    48,    49,    50,    71,   218,     5,     6,     7,
      46,    70,    65,   164,    65,   182,    14,   207,   208,   209,
      18,    65,   212,   174,   175,   237,    45,   156,   240,    37,
      67,    70,    46,    51,    32,   186,    70,    35,    36,   229,
      46,    39,    65,    41,    16,    43,   197,    18,    46,    47,
      48,    49,    50,   204,    11,    72,   185,    25,    70,    66,
      70,    32,    66,    61,    62,    66,    66,    65,    12,    72,
      72,    11,    43,    72,   203,    46,    47,    48,    49,    50,
     231,    70,    70,    21,    70,    10,    22,    31,    54,    33,
      61,    62,    23,   128,    65,    30,   215,   226,   118,    63,
      44,   241,    12,   239,   194,    -1,    -1,    -1,    -1,   238,
      -1,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    31,    -1,    33,    -1,    69,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    44,    -1,    12,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    31,    -1,    33,    68,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    44,    -1,
      12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    31,
      -1,    33,    68,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    44,    -1,    12,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    31,    66,    33,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    44,    -1,    12,    -1,
      -1,    -1,    -1,    -1,    52,    -1,    -1,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    31,    -1,    33,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      44,    -1,    -1,    -1,    -1,    12,    -1,    -1,    -1,    53,
      -1,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    28,    -1,    -1,    31,    -1,    33,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    44,    -1,    12,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    55,    56,
      57,    58,    59,    60,    61,    62,    63,    64,    31,    -1,
      33,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    44,    -1,    -1,    -1,    12,    -1,    -1,    -1,    52,
      -1,    -1,    55,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    29,    -1,    31,    -1,    33,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    44,    -1,    12,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    55,    56,
      57,    58,    59,    60,    61,    62,    63,    64,    31,    -1,
      33,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    44,    -1,    -1,    -1,    -1,    12,    -1,    -1,    -1,
      -1,    -1,    55,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    28,    -1,    -1,    31,    -1,    33,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    44,    -1,
      12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    31,
      -1,    33,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    44,    -1,    12,    -1,    -1,    -1,    -1,    -1,
      -1,    53,    -1,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    31,    12,    33,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    44,    -1,    12,    -1,
      -1,    -1,    -1,    31,    -1,    -1,    -1,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    -1,    -1,    -1,
      -1,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      64
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     4,    75,    46,     0,    70,     8,    40,    76,    78,
      82,    83,    46,    90,    46,    86,    42,    77,    80,    81,
      82,    83,    84,     3,    26,    79,   110,   111,    78,    78,
      57,    19,    57,    24,    46,    92,    93,    17,    45,     9,
      30,    34,    38,    46,   101,   102,   103,   104,   105,   107,
     108,   109,   116,    81,    81,    81,    46,   112,    46,   113,
      13,    37,    94,    95,    96,    79,    79,    18,    43,    47,
      48,    49,    50,    91,    70,    85,     5,     6,     7,    14,
      32,    35,    36,    39,    41,    46,    61,    62,    65,    87,
      88,    91,    97,   101,   117,    85,    69,    27,    72,    71,
      98,    46,    46,    97,    65,    36,    51,    67,    71,    70,
      65,    80,    65,    80,    92,    92,    45,    96,    70,    97,
      87,    67,    46,    89,    65,    97,    97,    97,    70,    12,
      31,    33,    44,    52,    55,    56,    57,    58,    59,    60,
      61,    62,    63,    64,   100,    93,    85,    87,    97,    51,
      53,    97,   118,    97,    97,    46,    98,    13,    15,    37,
     114,   115,    16,    92,    11,    90,    97,    72,    25,   118,
      66,    86,    97,    97,    98,    98,    97,    97,    97,    97,
      97,    97,    70,    28,    97,    98,    69,    66,    68,   102,
      93,    93,    93,    66,    70,    66,    97,    52,    87,    66,
      97,    97,    92,    98,    29,   102,   118,    72,    72,    72,
      70,   114,    11,    20,    97,    70,   102,    97,    99,    87,
      87,    87,    87,    68,    89,    21,    28,    98,    70,    10,
     102,    54,   106,    87,    22,    97,    23,    53,    98,   102,
      99,    98,   106
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    74,    75,    76,    77,    78,    78,    78,    79,    79,
      79,    80,    81,    81,    81,    81,    82,    83,    84,    85,
      85,    86,    86,    87,    87,    87,    87,    87,    87,    88,
      88,    88,    88,    88,    89,    89,    90,    90,    91,    91,
      91,    91,    91,    91,    92,    92,    93,    93,    94,    94,
      94,    95,    96,    97,    97,    97,    97,    97,    97,    97,
      97,    97,    97,    97,    97,    97,    97,    97,    97,    98,
      99,   100,   100,   100,   100,   100,   100,   101,   101,   101,
     101,   102,   102,   103,   103,   103,   103,   103,   104,   105,
     106,   106,   107,   107,   108,   109,   110,   111,   112,   113,
     114,   114,   115,   115,   115,   116,   117,   118,   118
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     7,     4,     2,     2,     2,     0,     2,     2,
       0,     2,     2,     2,     2,     0,     4,     4,     4,     1,
       0,     5,     0,     3,     8,     1,     3,     2,     1,     1,
       1,     1,     1,     1,     5,     0,     5,     0,     1,     1,
       1,     1,     1,     1,     5,     0,     3,     1,     1,     2,
       1,     2,     2,     3,     3,     3,     3,     3,     3,     2,
       2,     4,     4,     2,     3,     3,     1,     1,     1,     0,
       0,     1,     1,     1,     1,     1,     1,     1,     3,     4,
       2,     4,     1,     1,     1,     1,     1,     1,     3,     9,
       8,     0,     1,     1,     7,     9,     4,     6,     5,     7,
       3,     0,     4,     4,     4,     4,     4,     3,     1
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


/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yysymbol_kind_t yytoken;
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
  int yyn = yypact[+*yyctx->yyssp];
  if (!yypact_value_is_default (yyn))
    {
      /* Start YYX at -YYN if negative to avoid negative indexes in
         YYCHECK.  In other words, skip the first -YYN actions for
         this state because they are default actions.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;
      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yyx;
      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
        if (yycheck[yyx + yyn] == yyx && yyx != YYSYMBOL_YYerror
            && !yytable_value_is_error (yytable[yyx + yyn]))
          {
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = YY_CAST (yysymbol_kind_t, yyx);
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
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yyctx->yytoken != YYSYMBOL_YYEMPTY)
    {
      int yyn;
      if (yyarg)
        yyarg[yycount] = yyctx->yytoken;
      ++yycount;
      yyn = yypcontext_expected_tokens (yyctx,
                                        yyarg ? yyarg + 1 : yyarg, yyargn - 1);
      if (yyn == YYENOMEM)
        return YYENOMEM;
      else
        yycount += yyn;
    }
  return yycount;
}

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return -1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return YYENOMEM if the
   required number of bytes is too large to store.  */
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

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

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
  case 2: /* descAlgoritmo: algoritmoTK identificadorTK puntoYComaTK cabeceraAlg bloqueAlg falgoritmoTK puntoTK  */
#line 86 "parser.y"
                                                                                                {
		for(int i = 0; i < (yyvsp[-3].ids).n; i++){
			gen(OUTPUT, buscar((yyvsp[-3].ids).nombres[i]), -1, -1);
		}
	 }
#line 1721 "parser.tab.c"
    break;

  case 3: /* cabeceraAlg: declGlobales declAF declEntSal comentarioTK  */
#line 93 "parser.y"
                                                        { (yyval.ids) = (yyvsp[-1].ids); }
#line 1727 "parser.tab.c"
    break;

  case 4: /* bloqueAlg: bloque comentarioTK  */
#line 96 "parser.y"
                                { }
#line 1733 "parser.tab.c"
    break;

  case 5: /* declGlobales: declaracionTipo declGlobales  */
#line 99 "parser.y"
                                        { }
#line 1739 "parser.tab.c"
    break;

  case 6: /* declGlobales: declaracionConst declGlobales  */
#line 100 "parser.y"
                                        { }
#line 1745 "parser.tab.c"
    break;

  case 7: /* declGlobales: %empty  */
#line 101 "parser.y"
                        { }
#line 1751 "parser.tab.c"
    break;

  case 8: /* declAF: accionD declAF  */
#line 104 "parser.y"
                                { }
#line 1757 "parser.tab.c"
    break;

  case 9: /* declAF: funcionD declAF  */
#line 105 "parser.y"
                                { }
#line 1763 "parser.tab.c"
    break;

  case 10: /* declAF: %empty  */
#line 106 "parser.y"
                        { }
#line 1769 "parser.tab.c"
    break;

  case 11: /* bloque: declaraciones instrucciones  */
#line 109 "parser.y"
                                        { backpatch((yyvsp[0].next), getNextquad()); }
#line 1775 "parser.tab.c"
    break;

  case 12: /* declaraciones: declaracionTipo declaraciones  */
#line 112 "parser.y"
                                        { }
#line 1781 "parser.tab.c"
    break;

  case 13: /* declaraciones: declaracionConst declaraciones  */
#line 113 "parser.y"
                                                { }
#line 1787 "parser.tab.c"
    break;

  case 14: /* declaraciones: declaracionVar declaraciones  */
#line 114 "parser.y"
                                        { }
#line 1793 "parser.tab.c"
    break;

  case 15: /* declaraciones: %empty  */
#line 115 "parser.y"
                        { }
#line 1799 "parser.tab.c"
    break;

  case 16: /* declaracionTipo: tipoTK listaDTipo ftipoTK finDecl  */
#line 123 "parser.y"
                                                { }
#line 1805 "parser.tab.c"
    break;

  case 17: /* declaracionConst: constTK listaDCte fconstTK finDecl  */
#line 126 "parser.y"
                                                { }
#line 1811 "parser.tab.c"
    break;

  case 18: /* declaracionVar: varTK listaDVar fvarTK finDecl  */
#line 129 "parser.y"
                                                { }
#line 1817 "parser.tab.c"
    break;

  case 19: /* finDecl: puntoYComaTK  */
#line 132 "parser.y"
                        { }
#line 1823 "parser.tab.c"
    break;

  case 20: /* finDecl: %empty  */
#line 133 "parser.y"
                        { }
#line 1829 "parser.tab.c"
    break;

  case 21: /* listaDTipo: identificadorTK igualTK dTipo puntoYComaTK listaDTipo  */
#line 138 "parser.y"
                                                                { }
#line 1835 "parser.tab.c"
    break;

  case 22: /* listaDTipo: %empty  */
#line 139 "parser.y"
                        { }
#line 1841 "parser.tab.c"
    break;

  case 23: /* dTipo: tuplaTK listaCampos ftuplaTK  */
#line 142 "parser.y"
                                        { }
#line 1847 "parser.tab.c"
    break;

  case 24: /* dTipo: tablaTK corchIzqTK expresion subrangoTK expresion corchDerTK deTK dTipo  */
#line 143 "parser.y"
                                                                                        { }
#line 1853 "parser.tab.c"
    break;

  case 25: /* dTipo: identificadorTK  */
#line 144 "parser.y"
                                { }
#line 1859 "parser.tab.c"
    break;

  case 26: /* dTipo: expresion subrangoTK expresion  */
#line 145 "parser.y"
                                                { }
#line 1865 "parser.tab.c"
    break;

  case 27: /* dTipo: refTK dTipo  */
#line 146 "parser.y"
                        { }
#line 1871 "parser.tab.c"
    break;

  case 28: /* dTipo: tipoBase  */
#line 147 "parser.y"
                        { (yyval.tipo) = (yyvsp[0].tipo); }
#line 1877 "parser.tab.c"
    break;

  case 29: /* tipoBase: enteroTK  */
#line 150 "parser.y"
                        { (yyval.tipo) = ENTERO; }
#line 1883 "parser.tab.c"
    break;

  case 30: /* tipoBase: booleanoTK  */
#line 151 "parser.y"
                        { (yyval.tipo) = BOOLEANO; }
#line 1889 "parser.tab.c"
    break;

  case 31: /* tipoBase: caracterTK  */
#line 152 "parser.y"
                        { (yyval.tipo) = CARACTER ;}
#line 1895 "parser.tab.c"
    break;

  case 32: /* tipoBase: realTK  */
#line 153 "parser.y"
                        { (yyval.tipo) = REAL; }
#line 1901 "parser.tab.c"
    break;

  case 33: /* tipoBase: cadenaTK  */
#line 154 "parser.y"
                        { (yyval.tipo) = CADENA; }
#line 1907 "parser.tab.c"
    break;

  case 34: /* listaCampos: identificadorTK dosPuntosTK dTipo puntoYComaTK listaCampos  */
#line 157 "parser.y"
                                                                        { }
#line 1913 "parser.tab.c"
    break;

  case 35: /* listaCampos: %empty  */
#line 158 "parser.y"
                        { }
#line 1919 "parser.tab.c"
    break;

  case 36: /* listaDCte: identificadorTK igualTK literal puntoYComaTK listaDCte  */
#line 163 "parser.y"
                                                                        { }
#line 1925 "parser.tab.c"
    break;

  case 37: /* listaDCte: %empty  */
#line 164 "parser.y"
                        { }
#line 1931 "parser.tab.c"
    break;

  case 38: /* literal: literalEnteroTK  */
#line 167 "parser.y"
                                { 
		char buffer[MAX_NOMBRE];
		sprintf(buffer, "%d", (yyvsp[0].entero));
		(yyval.expresion).place = insertar(strdup(buffer), ENTERO);
		(yyval.expresion).type = ENTERO;
		(yyval.expresion).verdadero = NULL;
		(yyval.expresion).falso = NULL;
	}
#line 1944 "parser.tab.c"
    break;

  case 39: /* literal: literalRealTK  */
#line 175 "parser.y"
                        { 
		char buffer[MAX_NOMBRE];
		sprintf(buffer, "%f", (yyvsp[0].real));
		(yyval.expresion).place = insertar(strdup(buffer), REAL);
		(yyval.expresion).type = REAL;
		(yyval.expresion).verdadero = NULL;
		(yyval.expresion).falso = NULL;
	}
#line 1957 "parser.tab.c"
    break;

  case 40: /* literal: literalCaracterTK  */
#line 183 "parser.y"
                                { }
#line 1963 "parser.tab.c"
    break;

  case 41: /* literal: literalCadenaTK  */
#line 184 "parser.y"
                                { }
#line 1969 "parser.tab.c"
    break;

  case 42: /* literal: verdaderoTK  */
#line 185 "parser.y"
                        { }
#line 1975 "parser.tab.c"
    break;

  case 43: /* literal: falsoTK  */
#line 186 "parser.y"
                        { }
#line 1981 "parser.tab.c"
    break;

  case 44: /* listaDVar: listaId dosPuntosTK dTipo puntoYComaTK listaDVar  */
#line 189 "parser.y"
                                                                {
															(yyval.ids).n = 0;
															for (int i = (yyvsp[-4].ids).n - 1; i >= 0; i--){
              													insertar((yyvsp[-4].ids).nombres[i], (yyvsp[-2].tipo));
																(yyval.ids).nombres[(yyval.ids).n] = (yyvsp[-4].ids).nombres[i];
																(yyval.ids).n++;
															}
															for (int i = 0; i < (yyvsp[0].ids).n; i++){
																(yyval.ids).nombres[(yyval.ids).n] = (yyvsp[0].ids).nombres[i];
																(yyval.ids).n++;
															}
	 													}
#line 1998 "parser.tab.c"
    break;

  case 45: /* listaDVar: %empty  */
#line 201 "parser.y"
                        { (yyval.ids).n = 0; }
#line 2004 "parser.tab.c"
    break;

  case 46: /* listaId: identificadorTK comaTK listaId  */
#line 204 "parser.y"
                                                { 
											(yyval.ids)  = (yyvsp[0].ids);
											(yyval.ids).nombres[(yyval.ids).n] = (yyvsp[-2].cadena);       
											(yyval.ids).n++; 
										}
#line 2014 "parser.tab.c"
    break;

  case 47: /* listaId: identificadorTK  */
#line 209 "parser.y"
                                { 
							(yyval.ids).n = 0;                    
							(yyval.ids).nombres[(yyval.ids).n] = (yyvsp[0].cadena);       
							(yyval.ids).n++;                      
	 					}
#line 2024 "parser.tab.c"
    break;

  case 48: /* declEntSal: declEnt  */
#line 216 "parser.y"
                        { (yyval.ids).n = 0; }
#line 2030 "parser.tab.c"
    break;

  case 49: /* declEntSal: declEnt declSal  */
#line 217 "parser.y"
                                { (yyval.ids) = (yyvsp[0].ids); }
#line 2036 "parser.tab.c"
    break;

  case 50: /* declEntSal: declSal  */
#line 218 "parser.y"
                        { (yyval.ids) = (yyvsp[0].ids); }
#line 2042 "parser.tab.c"
    break;

  case 51: /* declEnt: entTK listaDVar  */
#line 221 "parser.y"
                                { 
		for(int i = 0; i < (yyvsp[0].ids).n; i++){
			gen(INPUT, buscar((yyvsp[0].ids).nombres[i]), -1, -1);
		}
	 }
#line 2052 "parser.tab.c"
    break;

  case 52: /* declSal: salTK listaDVar  */
#line 228 "parser.y"
                                { (yyval.ids) = (yyvsp[0].ids); }
#line 2058 "parser.tab.c"
    break;

  case 53: /* expresion: expresion masTK expresion  */
#line 238 "parser.y"
                                        { 
		int t;
		if ((yyvsp[-2].expresion).type == ENTERO && (yyvsp[0].expresion).type == ENTERO) {
			t = newTemp(ENTERO);
			gen(SUMA_ENTERA, (yyvsp[-2].expresion).place, (yyvsp[0].expresion).place, t);
			(yyval.expresion).type = ENTERO;
		} else if ((yyvsp[-2].expresion).type == REAL && (yyvsp[0].expresion).type == REAL){
			t = newTemp(REAL);
			gen(SUMA_REAL, (yyvsp[-2].expresion).place, (yyvsp[0].expresion).place, t);
			(yyval.expresion).type = REAL;
		} else if ((yyvsp[-2].expresion).type == ENTERO && (yyvsp[0].expresion).type == REAL){
			t = newTemp(REAL);
			gen(INTTOREAL, (yyvsp[-2].expresion).place, -1, t);
			gen(SUMA_REAL, t, (yyvsp[0].expresion).place, t);
			(yyval.expresion).type = REAL;
		} else if ((yyvsp[-2].expresion).type == REAL && (yyvsp[0].expresion).type == ENTERO){
			t = newTemp(REAL);
			gen(INTTOREAL, (yyvsp[0].expresion).place, -1, t);
			gen(SUMA_REAL, (yyvsp[-2].expresion).place, t, t);
			(yyval.expresion).type = REAL;
		} else{
			yyerror("tipos incompatibles en la suma");
			YYABORT;
		}
		(yyval.expresion).place = t;
		(yyval.expresion).verdadero = NULL;
		(yyval.expresion).falso = NULL;
	}
#line 2091 "parser.tab.c"
    break;

  case 54: /* expresion: expresion menosTK expresion  */
#line 266 "parser.y"
                                        { 
		int t;
		if ((yyvsp[-2].expresion).type == ENTERO && (yyvsp[0].expresion).type == ENTERO) {
			t = newTemp(ENTERO);
			gen(RESTA_ENTERA, (yyvsp[-2].expresion).place, (yyvsp[0].expresion).place, t);
			(yyval.expresion).type = ENTERO;
		} else if ((yyvsp[-2].expresion).type == REAL && (yyvsp[0].expresion).type == REAL){
			t = newTemp(REAL);
			gen(RESTA_REAL, (yyvsp[-2].expresion).place, (yyvsp[0].expresion).place, t);
			(yyval.expresion).type = REAL;
		} else if ((yyvsp[-2].expresion).type == ENTERO && (yyvsp[0].expresion).type == REAL){
			t = newTemp(REAL);
			gen(INTTOREAL, (yyvsp[-2].expresion).place, -1, t);
			gen(RESTA_REAL, t, (yyvsp[0].expresion).place, t);
			(yyval.expresion).type = REAL;
		} else if ((yyvsp[-2].expresion).type == REAL && (yyvsp[0].expresion).type == ENTERO){
			t = newTemp(REAL);
			gen(INTTOREAL, (yyvsp[0].expresion).place, -1, t);
			gen(RESTA_REAL, (yyvsp[-2].expresion).place, t, t);
			(yyval.expresion).type = REAL;
		} else{
			yyerror("tipos incompatibles en la resta");
			YYABORT;
		}
		(yyval.expresion).place = t;
		(yyval.expresion).verdadero = NULL;
		(yyval.expresion).falso = NULL;
	}
#line 2124 "parser.tab.c"
    break;

  case 55: /* expresion: expresion porTK expresion  */
#line 294 "parser.y"
                                        { 
		int t;
		if ((yyvsp[-2].expresion).type == ENTERO && (yyvsp[0].expresion).type == ENTERO) {
			t = newTemp(ENTERO);
			gen(MULT_ENTERA, (yyvsp[-2].expresion).place, (yyvsp[0].expresion).place, t);
			(yyval.expresion).type = ENTERO;
		} else if ((yyvsp[-2].expresion).type == REAL && (yyvsp[0].expresion).type == REAL){
			t = newTemp(REAL);
			gen(MULT_REAL, (yyvsp[-2].expresion).place, (yyvsp[0].expresion).place, t);
			(yyval.expresion).type = REAL;
		} else if ((yyvsp[-2].expresion).type == ENTERO && (yyvsp[0].expresion).type == REAL){
			t = newTemp(REAL);
			gen(INTTOREAL, (yyvsp[-2].expresion).place, -1, t);
			gen(MULT_REAL, t, (yyvsp[0].expresion).place, t);
			(yyval.expresion).type = REAL;
		} else if ((yyvsp[-2].expresion).type == REAL && (yyvsp[0].expresion).type == ENTERO){
			t = newTemp(REAL);
			gen(INTTOREAL, (yyvsp[0].expresion).place, -1, t);
			gen(MULT_REAL, (yyvsp[-2].expresion).place, t, t);
			(yyval.expresion).type = REAL;
		} else{
			yyerror("tipos incompatibles en la multiplicación");
			YYABORT;
		}
		(yyval.expresion).place = t;
		(yyval.expresion).verdadero = NULL;
		(yyval.expresion).falso = NULL;
	}
#line 2157 "parser.tab.c"
    break;

  case 56: /* expresion: expresion divRealTK expresion  */
#line 322 "parser.y"
                                        { 
		int t, t1, t2;
		if ((yyvsp[-2].expresion).type == ENTERO && (yyvsp[0].expresion).type == ENTERO) {
			t = newTemp(REAL);
			t1 = newTemp(REAL);
			t2 = newTemp(REAL);
			gen(INTTOREAL, (yyvsp[-2].expresion).place, -1, t1);
			gen(INTTOREAL, (yyvsp[0].expresion).place, -1, t2);
			gen(DIVISION_REAL, t1, t2, t);
			(yyval.expresion).type = REAL;
		} else if ((yyvsp[-2].expresion).type == REAL && (yyvsp[0].expresion).type == REAL){
			t = newTemp(REAL);
			gen(DIVISION_REAL, (yyvsp[-2].expresion).place, (yyvsp[0].expresion).place, t);
			(yyval.expresion).type = REAL;
		} else if ((yyvsp[-2].expresion).type == ENTERO && (yyvsp[0].expresion).type == REAL){
			t = newTemp(REAL);
			gen(INTTOREAL, (yyvsp[-2].expresion).place, -1, t);
			gen(DIVISION_REAL, t, (yyvsp[0].expresion).place, t);
			(yyval.expresion).type = REAL;
		} else if ((yyvsp[-2].expresion).type == REAL && (yyvsp[0].expresion).type == ENTERO){
			t = newTemp(REAL);
			gen(INTTOREAL, (yyvsp[0].expresion).place, -1, t);
			gen(DIVISION_REAL, (yyvsp[-2].expresion).place, t, t);
			(yyval.expresion).type = REAL;
		} else {
			yyerror("tipos incompatibles en la divisón real");
			YYABORT;
		}
		(yyval.expresion).place = t;
		(yyval.expresion).verdadero = NULL;
		(yyval.expresion).falso = NULL;
	}
#line 2194 "parser.tab.c"
    break;

  case 57: /* expresion: expresion divTK expresion  */
#line 354 "parser.y"
                                        { 
		int t;
		if ((yyvsp[-2].expresion).type == ENTERO && (yyvsp[0].expresion).type == ENTERO) {
			t = newTemp(ENTERO);
			gen(DIVISION_ENTERA, (yyvsp[-2].expresion).place, (yyvsp[0].expresion).place, t);
			(yyval.expresion).type = ENTERO;
		} else {
			yyerror("tipos incompatibles en la divisón entera");
			YYABORT;
		}
		(yyval.expresion).place = t;
		(yyval.expresion).verdadero = NULL;
		(yyval.expresion).falso = NULL;
	}
#line 2213 "parser.tab.c"
    break;

  case 58: /* expresion: expresion modTK expresion  */
#line 368 "parser.y"
                                        { 
		int t;
		if ((yyvsp[-2].expresion).type == ENTERO && (yyvsp[0].expresion).type == ENTERO) {
			t = newTemp(ENTERO);
			gen(MODULO, (yyvsp[-2].expresion).place, (yyvsp[0].expresion).place, t);
			(yyval.expresion).type = ENTERO;
		} else {
			yyerror("tipos incompatibles en el módulo");
			YYABORT;
		}
		(yyval.expresion).place = t;
		(yyval.expresion).verdadero = NULL;
		(yyval.expresion).falso = NULL;
	}
#line 2232 "parser.tab.c"
    break;

  case 59: /* expresion: masTK expresion  */
#line 382 "parser.y"
                                        { 
		if ((yyvsp[0].expresion).type != ENTERO && (yyvsp[0].expresion).type != REAL) {
			yyerror("tipo incompatible en el más unario");
			YYABORT;
		}
		(yyval.expresion) = (yyvsp[0].expresion);
	}
#line 2244 "parser.tab.c"
    break;

  case 60: /* expresion: menosTK expresion  */
#line 389 "parser.y"
                                                {
		int t; 
		if ((yyvsp[0].expresion).type == ENTERO) {
			t = newTemp(ENTERO);
			gen(MENOS_ENTERO, (yyvsp[0].expresion).place, -1, t);
			(yyval.expresion).type = ENTERO;
		} else if ((yyvsp[0].expresion).type == REAL) {
			t = newTemp(REAL);
			gen(MENOS_REAL, (yyvsp[0].expresion).place, -1, t);
			(yyval.expresion).type = REAL;
		} else {
			yyerror("tipo incompatible en el menos unario");
			YYABORT;
		}
		(yyval.expresion).place = t;
		(yyval.expresion).verdadero = NULL;
		(yyval.expresion).falso = NULL;
	}
#line 2267 "parser.tab.c"
    break;

  case 61: /* expresion: expresion yTK M expresion  */
#line 407 "parser.y"
                                        {
		backpatch((yyvsp[-3].expresion).verdadero, (yyvsp[-1].place));
		(yyval.expresion).falso = merge((yyvsp[-3].expresion).falso, (yyvsp[0].expresion).falso);
		(yyval.expresion).verdadero = (yyvsp[0].expresion).verdadero;
		(yyval.expresion).type = BOOLEANO;
		(yyval.expresion).place = -1;
	 }
#line 2279 "parser.tab.c"
    break;

  case 62: /* expresion: expresion oTK M expresion  */
#line 414 "parser.y"
                                        { 
		backpatch((yyvsp[-3].expresion).falso, (yyvsp[-1].place));
		(yyval.expresion).verdadero = merge((yyvsp[-3].expresion).verdadero, (yyvsp[0].expresion).verdadero);
		(yyval.expresion).falso = (yyvsp[0].expresion).falso;
		(yyval.expresion).type = BOOLEANO;
		(yyval.expresion).place = -1;
	}
#line 2291 "parser.tab.c"
    break;

  case 63: /* expresion: noTK expresion  */
#line 421 "parser.y"
                                { 
		(yyval.expresion).verdadero = (yyvsp[0].expresion).falso;
		(yyval.expresion).falso = (yyvsp[0].expresion).verdadero;
		(yyval.expresion).type = BOOLEANO;
		(yyval.expresion).place = -1;
	}
#line 2302 "parser.tab.c"
    break;

  case 64: /* expresion: expresion oprel expresion  */
#line 427 "parser.y"
                                                        { 
		(yyval.expresion).verdadero = makelist(getNextquad());
		(yyval.expresion).falso = makelist(getNextquad() + 1);
		gen((yyvsp[-1].operador), (yyvsp[-2].expresion).place, (yyvsp[0].expresion).place, -1);
		gen(GOTO, -1, -1, -1);
		(yyval.expresion).type = BOOLEANO;
		(yyval.expresion).place = -1;
	}
#line 2315 "parser.tab.c"
    break;

  case 65: /* expresion: parIzqTK expresion parDerTK  */
#line 435 "parser.y"
                                        { (yyval.expresion) = (yyvsp[-1].expresion); }
#line 2321 "parser.tab.c"
    break;

  case 66: /* expresion: operando  */
#line 436 "parser.y"
                        { 
			(yyval.expresion).place = (yyvsp[0].place); 
			(yyval.expresion).type = consultarTipo((yyvsp[0].place));
			(yyval.expresion).verdadero = NULL;
			(yyval.expresion).falso = NULL;
		}
#line 2332 "parser.tab.c"
    break;

  case 67: /* expresion: literal  */
#line 442 "parser.y"
                        { (yyval.expresion) = (yyvsp[0].expresion); }
#line 2338 "parser.tab.c"
    break;

  case 68: /* expresion: funcionLl  */
#line 443 "parser.y"
                        { }
#line 2344 "parser.tab.c"
    break;

  case 69: /* M: %empty  */
#line 446 "parser.y"
                { (yyval.place) = getNextquad(); }
#line 2350 "parser.tab.c"
    break;

  case 70: /* N: %empty  */
#line 449 "parser.y"
                { 
		(yyval.next) = makelist(getNextquad());
		gen(GOTO, -1, -1, -1);
	}
#line 2359 "parser.tab.c"
    break;

  case 71: /* oprel: menorTK  */
#line 455 "parser.y"
                        { (yyval.operador) = IF_MENOR; }
#line 2365 "parser.tab.c"
    break;

  case 72: /* oprel: mayorTK  */
#line 456 "parser.y"
                        { (yyval.operador) = IF_MAYOR; }
#line 2371 "parser.tab.c"
    break;

  case 73: /* oprel: igualTK  */
#line 457 "parser.y"
                        { (yyval.operador) = IF_IGUAL; }
#line 2377 "parser.tab.c"
    break;

  case 74: /* oprel: menorIgualTK  */
#line 458 "parser.y"
                        { (yyval.operador) = IF_MENOR_IGUAL; }
#line 2383 "parser.tab.c"
    break;

  case 75: /* oprel: mayorIgualTK  */
#line 459 "parser.y"
                        { (yyval.operador) = IF_MAYOR_IGUAL; }
#line 2389 "parser.tab.c"
    break;

  case 76: /* oprel: distintoTK  */
#line 460 "parser.y"
                        { (yyval.operador) = IF_DISTINTO; }
#line 2395 "parser.tab.c"
    break;

  case 77: /* operando: identificadorTK  */
#line 463 "parser.y"
                                { 
		if (buscar((yyvsp[0].cadena)) == -1){
			yyerror("Variable no declarada"); 
			YYABORT;
		} else {
			(yyval.place) = buscar((yyvsp[0].cadena)); 
		}
	}
#line 2408 "parser.tab.c"
    break;

  case 78: /* operando: operando puntoTK identificadorTK  */
#line 471 "parser.y"
                                                { }
#line 2414 "parser.tab.c"
    break;

  case 79: /* operando: operando corchIzqTK expresion corchDerTK  */
#line 472 "parser.y"
                                                        { }
#line 2420 "parser.tab.c"
    break;

  case 80: /* operando: operando refTK  */
#line 473 "parser.y"
                                { }
#line 2426 "parser.tab.c"
    break;

  case 81: /* instrucciones: instruccion puntoYComaTK M instrucciones  */
#line 481 "parser.y"
                                                   {
		backpatch((yyvsp[-3].next), (yyvsp[-1].place));
		(yyval.next) = (yyvsp[0].next);
	}
#line 2435 "parser.tab.c"
    break;

  case 82: /* instrucciones: instruccion  */
#line 485 "parser.y"
                      { (yyval.next) = (yyvsp[0].next); }
#line 2441 "parser.tab.c"
    break;

  case 83: /* instruccion: continuarTK  */
#line 489 "parser.y"
                        { (yyval.next) = NULL; }
#line 2447 "parser.tab.c"
    break;

  case 84: /* instruccion: asignacion  */
#line 490 "parser.y"
                        { (yyval.next) = NULL; }
#line 2453 "parser.tab.c"
    break;

  case 85: /* instruccion: alternativa  */
#line 491 "parser.y"
                        { (yyval.next) = (yyvsp[0].next); }
#line 2459 "parser.tab.c"
    break;

  case 86: /* instruccion: iteracion  */
#line 492 "parser.y"
                        { (yyval.next) = (yyvsp[0].next); }
#line 2465 "parser.tab.c"
    break;

  case 87: /* instruccion: accionLl  */
#line 493 "parser.y"
                        { (yyval.next) = NULL; }
#line 2471 "parser.tab.c"
    break;

  case 88: /* asignacion: operando asignacionTK expresion  */
#line 496 "parser.y"
                                                {
		NombreDeTipoT tipoVar = consultarTipo((yyvsp[-2].place));
		if (tipoVar == (yyvsp[0].expresion).type) {
			gen(ASIGNACION, (yyvsp[0].expresion).place, -1, (yyvsp[-2].place));
		} else if (tipoVar == REAL && (yyvsp[0].expresion).type == ENTERO) {
			gen(INTTOREAL, (yyvsp[0].expresion).place, -1, (yyvsp[-2].place));
		} else {
			yyerror("tipos incompatibles en la asignación");
			YYABORT;
		}
	}
#line 2487 "parser.tab.c"
    break;

  case 89: /* alternativa: siTK expresion entoncesTK M instrucciones N M listaOpciones fsiTK  */
#line 509 "parser.y"
                                                                                { 
		backpatch((yyvsp[-7].expresion).verdadero, (yyvsp[-5].place));
		backpatch((yyvsp[-7].expresion).falso, (yyvsp[-2].place));
		(yyval.next) = merge((yyvsp[-4].next), merge((yyvsp[-3].next), (yyvsp[-1].next)));
	}
#line 2497 "parser.tab.c"
    break;

  case 90: /* listaOpciones: sinoSiTK expresion entoncesTK M instrucciones N M listaOpciones  */
#line 516 "parser.y"
                                                                                {
		backpatch((yyvsp[-6].expresion).verdadero, (yyvsp[-4].place));
		backpatch((yyvsp[-6].expresion).falso, (yyvsp[-1].place));
		(yyval.next) = merge((yyvsp[-3].next), merge((yyvsp[-2].next), (yyvsp[0].next)));
	 }
#line 2507 "parser.tab.c"
    break;

  case 91: /* listaOpciones: %empty  */
#line 521 "parser.y"
                        { (yyval.next) = NULL; }
#line 2513 "parser.tab.c"
    break;

  case 92: /* iteracion: itCotaFija  */
#line 524 "parser.y"
                        { (yyval.next) = NULL; }
#line 2519 "parser.tab.c"
    break;

  case 93: /* iteracion: itCotaExp  */
#line 525 "parser.y"
                        { (yyval.next) = (yyvsp[0].next); }
#line 2525 "parser.tab.c"
    break;

  case 94: /* itCotaExp: mientrasTK M expresion hacerTK M instrucciones fmientrasTK  */
#line 528 "parser.y"
                                                                        {
		backpatch((yyvsp[-4].expresion).verdadero, (yyvsp[-2].place));
		backpatch((yyvsp[-1].next), (yyvsp[-5].place));
		gen(GOTO, -1, -1, (yyvsp[-5].place));
		(yyval.next) = (yyvsp[-4].expresion).falso;
	 }
#line 2536 "parser.tab.c"
    break;

  case 95: /* itCotaFija: paraTK identificadorTK asignacionTK expresion hastaTK expresion hacerTK instrucciones fparaTK  */
#line 536 "parser.y"
                                                                                                        { }
#line 2542 "parser.tab.c"
    break;

  case 96: /* accionD: accionTK aCabecera bloque faccionTK  */
#line 542 "parser.y"
                                                { }
#line 2548 "parser.tab.c"
    break;

  case 97: /* funcionD: funcionTK fCabecera bloque devTK expresion ffuncionTK  */
#line 545 "parser.y"
                                                                { }
#line 2554 "parser.tab.c"
    break;

  case 98: /* aCabecera: identificadorTK parIzqTK dParForm parDerTK puntoYComaTK  */
#line 548 "parser.y"
                                                                        { }
#line 2560 "parser.tab.c"
    break;

  case 99: /* fCabecera: identificadorTK parIzqTK listaDVar parDerTK devTK dTipo puntoYComaTK  */
#line 551 "parser.y"
                                                                                { }
#line 2566 "parser.tab.c"
    break;

  case 100: /* dParForm: dPForm puntoYComaTK dParForm  */
#line 554 "parser.y"
                                        { }
#line 2572 "parser.tab.c"
    break;

  case 101: /* dParForm: %empty  */
#line 555 "parser.y"
                        { }
#line 2578 "parser.tab.c"
    break;

  case 102: /* dPForm: entTK listaId dosPuntosTK dTipo  */
#line 558 "parser.y"
                                                { }
#line 2584 "parser.tab.c"
    break;

  case 103: /* dPForm: salTK listaId dosPuntosTK dTipo  */
#line 559 "parser.y"
                                                { }
#line 2590 "parser.tab.c"
    break;

  case 104: /* dPForm: esTK listaId dosPuntosTK dTipo  */
#line 560 "parser.y"
                                                { }
#line 2596 "parser.tab.c"
    break;

  case 105: /* accionLl: identificadorTK parIzqTK lLl parDerTK  */
#line 563 "parser.y"
                                                { }
#line 2602 "parser.tab.c"
    break;

  case 106: /* funcionLl: identificadorTK parIzqTK lLl parDerTK  */
#line 566 "parser.y"
                                                { }
#line 2608 "parser.tab.c"
    break;

  case 107: /* lLl: expresion comaTK lLl  */
#line 569 "parser.y"
                                { }
#line 2614 "parser.tab.c"
    break;

  case 108: /* lLl: expresion  */
#line 570 "parser.y"
                        { }
#line 2620 "parser.tab.c"
    break;


#line 2624 "parser.tab.c"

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
      {
        yypcontext_t yyctx
          = {yyssp, yytoken};
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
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
        yyerror (yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          YYNOMEM;
      }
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
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
  return yyresult;
}

#line 573 "parser.y"


void escribirTablas(void){
	FILE *fts, *ftc;
	imprimir(stdout);
	imprimirCuadruplas(stdout);
	fts = fopen("tablaSimbolos.txt", "w");
	if (fts == NULL) {
		printf("AVISO: no se pudo crear tablaSimbolos.txt\n");
	} else {
		imprimir(fts);
		fclose(fts);
	}
	ftc = fopen("tablaCuadruplas.txt", "w");
	if (ftc == NULL) {
		printf("AVISO: no se pudo crear tablaCuadruplas.txt\n");
	} else {
		imprimirCuadruplas(ftc);
		fclose(ftc);
	}
}

int main(int argc, char **argv){
	if (argc > 1) {
		if ((yyin = fopen(argv[1], "r")) == NULL) {
			printf("No se puede abrir el fichero %s\n", argv[1]);
			return EXIT_FAILURE;
		}
	} else
		yyin = stdin;
	if (yyparse() == 0) {
		printf("COMPILADOR: el programa es sintacticamente correcto\n");
		escribirTablas();
		return EXIT_SUCCESS;
	}
	printf("COMPILADOR: se escriben las tablas hasta el primer error\n");
	escribirTablas();
	return EXIT_FAILURE;
}

void yyerror(const char * s){
    printf("\tPARSER: ERROR: %s\n", s);
}
