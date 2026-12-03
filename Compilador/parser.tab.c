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
  YYSYMBOL_oprel = 98,                     /* oprel  */
  YYSYMBOL_operando = 99,                  /* operando  */
  YYSYMBOL_instrucciones = 100,            /* instrucciones  */
  YYSYMBOL_instruccion = 101,              /* instruccion  */
  YYSYMBOL_asignacion = 102,               /* asignacion  */
  YYSYMBOL_alternativa = 103,              /* alternativa  */
  YYSYMBOL_listaOpciones = 104,            /* listaOpciones  */
  YYSYMBOL_iteracion = 105,                /* iteracion  */
  YYSYMBOL_itCotaExp = 106,                /* itCotaExp  */
  YYSYMBOL_itCotaFija = 107,               /* itCotaFija  */
  YYSYMBOL_accionD = 108,                  /* accionD  */
  YYSYMBOL_funcionD = 109,                 /* funcionD  */
  YYSYMBOL_aCabecera = 110,                /* aCabecera  */
  YYSYMBOL_fCabecera = 111,                /* fCabecera  */
  YYSYMBOL_dParForm = 112,                 /* dParForm  */
  YYSYMBOL_dPForm = 113,                   /* dPForm  */
  YYSYMBOL_accionLl = 114,                 /* accionLl  */
  YYSYMBOL_funcionLl = 115,                /* funcionLl  */
  YYSYMBOL_lLl = 116                       /* lLl  */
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
#define YYLAST   694

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  74
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  43
/* YYNRULES -- Number of rules.  */
#define YYNRULES  106
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  232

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
       0,    81,    81,    84,    87,    90,    91,    92,    95,    96,
      97,   100,   103,   104,   105,   106,   114,   117,   120,   123,
     124,   129,   130,   133,   134,   135,   136,   137,   138,   141,
     142,   143,   144,   145,   148,   149,   154,   155,   158,   166,
     174,   175,   176,   177,   180,   184,   187,   192,   199,   200,
     201,   204,   207,   217,   245,   273,   301,   333,   347,   361,
     368,   386,   387,   388,   389,   390,   391,   397,   398,   401,
     401,   401,   401,   401,   401,   404,   412,   413,   414,   422,
     423,   427,   428,   429,   430,   431,   434,   447,   450,   451,
     454,   455,   458,   461,   467,   470,   473,   476,   479,   480,
     483,   484,   485,   488,   491,   494,   495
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
  "declEntSal", "declEnt", "declSal", "expresion", "oprel", "operando",
  "instrucciones", "instruccion", "asignacion", "alternativa",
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

#define YYPACT_NINF (-113)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-26)

#define yytable_value_is_error(Yyn) \
  ((Yyn) == YYTABLE_NINF)

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      13,   -13,    52,   -14,  -113,     6,    -8,    15,    11,    21,
       6,     6,    10,    44,    23,    53,    35,    65,    40,    -2,
      11,    11,    11,    41,    42,     3,    21,    21,  -113,  -113,
      66,    19,   135,    19,    28,    71,    27,    29,  -113,  -113,
     629,    55,   629,    43,   -26,  -113,    37,  -113,  -113,  -113,
    -113,  -113,  -113,  -113,  -113,  -113,    45,    11,    47,    11,
      35,    35,    72,    81,  -113,  -113,  -113,  -113,  -113,  -113,
    -113,  -113,  -113,    50,  -113,  -113,  -113,  -113,  -113,  -113,
     629,  -113,   135,    54,    73,   -44,   629,   629,   629,    58,
    -113,  -113,   293,   -28,  -113,  -113,    35,    19,   135,  -113,
      57,   330,    74,   364,   629,  -113,   629,   629,    77,    -2,
       0,   108,    35,   119,  -113,  -113,  -113,  -113,    -8,   593,
    -113,   629,    60,   118,   629,  -113,  -113,   259,    15,   629,
     629,   629,   629,   629,  -113,  -113,  -113,  -113,  -113,  -113,
     629,   629,   629,   629,   629,  -113,  -113,    63,    -2,   629,
      -2,   157,    78,   573,   191,  -113,  -113,    35,    35,    35,
      79,    76,  -113,    84,   629,  -113,   398,   135,  -113,    85,
    -113,  -113,  -113,  -113,   593,   593,   573,    -9,    -9,  -113,
    -113,   607,    35,   126,   434,    98,   629,  -113,  -113,    82,
      87,    88,    86,     0,   146,   468,   629,    91,  -113,  -113,
    -113,   629,   629,   139,  -113,   135,   135,   135,  -113,  -113,
     135,  -113,   225,    73,   505,   539,  -113,  -113,  -113,  -113,
      95,   156,  -113,    -2,    -2,  -113,   135,   150,    98,  -113,
    -113,  -113
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     1,     7,    37,    22,    15,    10,
       7,     7,     0,     0,     0,     0,    45,     0,     0,     0,
      15,    15,    15,     0,     0,     0,    10,    10,     5,     6,
       0,    20,     0,    20,    47,     0,     0,     0,     4,    81,
       0,     0,     0,    75,     0,    11,    80,    82,    83,    84,
      91,    90,    85,    12,    13,    14,     0,    15,     0,    15,
      45,    45,     0,    48,    50,     8,     9,    43,    42,    38,
      39,    40,    41,     0,    19,    17,    30,    33,    31,    29,
       0,    32,     0,     0,    35,    75,     0,     0,     0,     0,
      28,    67,     0,    66,    68,    16,     0,    20,     0,     2,
      75,     0,     0,     0,     0,    78,     0,     0,     0,     0,
      99,     0,    45,     0,    51,    52,     3,    49,    37,    63,
      27,     0,     0,     0,     0,    59,    60,     0,    22,     0,
       0,     0,     0,     0,    69,    70,    71,    72,    73,    74,
       0,     0,     0,     0,     0,    46,    18,     0,     0,     0,
       0,   106,     0,    86,     0,    76,    79,     0,     0,     0,
       0,     0,    94,     0,     0,    36,     0,     0,    23,     0,
      65,    21,    57,    58,    62,    61,    26,    53,    54,    55,
      56,    64,    45,     0,     0,    89,     0,   103,    77,     0,
       0,     0,     0,    99,     0,     0,     0,     0,   104,    44,
      92,     0,     0,     0,   105,     0,     0,     0,    96,    98,
       0,    95,     0,    35,     0,     0,    87,   100,   102,   101,
       0,     0,    34,     0,     0,    97,     0,     0,    89,    24,
      93,    88
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -113,  -113,  -113,  -113,    20,    49,   -39,    38,    24,    68,
    -113,   -32,    51,   -71,  -113,   -45,    59,   143,   -55,   -87,
    -113,  -113,   112,   -38,  -113,   -19,   -86,  -113,  -113,  -113,
     -48,  -113,  -113,  -113,  -113,  -113,  -113,  -113,    -7,  -113,
    -113,  -113,  -112
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     2,     8,    17,     9,    25,    18,    19,    20,    21,
      22,    75,    15,    89,    90,   123,    13,    91,    35,    36,
      62,    63,    64,    92,   144,    93,    45,    46,    47,    48,
     203,    49,    50,    51,    26,    27,    57,    59,   160,   161,
      52,    94,   152
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      44,    95,   101,   129,   103,   114,   115,    39,   105,   145,
     105,   120,   169,   157,     6,   158,    60,     1,   111,     6,
     113,   124,   130,   156,    23,   106,   -25,   147,    40,    10,
      28,    29,    41,     3,    10,    10,    42,   159,    12,   107,
      61,   107,   119,   108,    43,   108,     7,    24,   125,   126,
     127,     7,     4,    16,   142,   143,     5,   163,    53,    54,
      55,    14,   183,    31,   185,   146,   151,    30,   153,   154,
     189,   190,   191,    11,   204,    65,    66,    33,    11,    11,
      32,    34,    37,   166,    67,    38,   151,    56,    58,    74,
      44,   172,   173,   174,   175,   176,   197,    96,    97,    98,
      99,   102,   177,   178,   179,   180,   181,   109,   104,    68,
     110,   184,   112,    69,    70,    71,    72,   116,    61,   122,
     118,   121,   124,   155,   162,   149,   195,   199,   128,    44,
     164,    44,   167,   182,   217,   218,   219,   227,   228,   220,
      76,    77,    78,   168,   187,   192,   193,   200,   151,    79,
     194,   198,   202,    67,   205,   229,   208,   210,   212,   206,
     207,   213,   216,   214,   215,   225,   226,    80,   222,   129,
      81,    82,   230,    73,    83,   117,    84,   165,    68,   171,
     231,    85,    69,    70,    71,    72,   209,     0,   130,     0,
     131,     0,     0,     0,     0,     0,    86,    87,     0,     0,
      88,   132,     0,   129,    44,    44,     0,     0,     0,     0,
       0,     0,   134,   135,   136,   137,   138,   139,   140,   141,
     142,   143,   130,     0,   131,     0,   186,     0,     0,     0,
       0,     0,     0,     0,     0,   132,     0,   129,     0,     0,
       0,     0,     0,     0,     0,     0,   134,   135,   136,   137,
     138,   139,   140,   141,   142,   143,   130,     0,   131,   188,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   132,
       0,   129,     0,     0,     0,     0,     0,     0,     0,     0,
     134,   135,   136,   137,   138,   139,   140,   141,   142,   143,
     130,     0,   131,   221,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   132,     0,   129,     0,     0,     0,     0,
       0,     0,     0,     0,   134,   135,   136,   137,   138,   139,
     140,   141,   142,   143,   130,   170,   131,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   132,     0,     0,
       0,     0,   129,     0,     0,   133,     0,     0,   134,   135,
     136,   137,   138,   139,   140,   141,   142,   143,   148,     0,
       0,   130,     0,   131,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   132,     0,   129,     0,     0,     0,
       0,     0,     0,     0,     0,   134,   135,   136,   137,   138,
     139,   140,   141,   142,   143,   130,     0,   131,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   132,     0,
     129,     0,     0,     0,     0,     0,     0,   150,     0,   134,
     135,   136,   137,   138,   139,   140,   141,   142,   143,   130,
       0,   131,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   132,     0,     0,     0,   129,     0,     0,     0,
     196,     0,     0,   134,   135,   136,   137,   138,   139,   140,
     141,   142,   143,   201,     0,   130,     0,   131,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   132,     0,
     129,     0,     0,     0,     0,     0,     0,     0,   211,   134,
     135,   136,   137,   138,   139,   140,   141,   142,   143,   130,
       0,   131,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   132,     0,     0,     0,     0,   129,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
     141,   142,   143,   223,     0,     0,   130,     0,   131,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   132,
       0,   129,     0,     0,     0,     0,     0,     0,     0,     0,
     134,   135,   136,   137,   138,   139,   140,   141,   142,   143,
     130,     0,   131,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   132,     0,   129,     0,     0,     0,     0,
       0,     0,   224,     0,   134,   135,   136,   137,   138,   139,
     140,   141,   142,   143,   130,   129,   131,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   132,     0,   129,
       0,     0,     0,     0,   130,     0,     0,     0,   134,   135,
     136,   137,   138,   139,   140,   141,   142,   143,   130,     0,
       0,     0,     0,     0,     0,     0,     0,    67,   134,   135,
     136,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,    80,   -26,   -26,   -26,   -26,   -26,   -26,   140,   141,
     142,   143,    68,     0,     0,   100,    69,    70,    71,    72,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      86,    87,     0,     0,    88
};

static const yytype_int16 yycheck[] =
{
      19,    33,    40,    12,    42,    60,    61,     9,    36,    96,
      36,    82,   124,    13,     8,    15,    13,     4,    57,     8,
      59,    65,    31,   109,     3,    51,    70,    98,    30,     5,
      10,    11,    34,    46,    10,    11,    38,    37,    46,    67,
      37,    67,    80,    71,    46,    71,    40,    26,    86,    87,
      88,    40,     0,    42,    63,    64,    70,   112,    20,    21,
      22,    46,   148,    19,   150,    97,   104,    57,   106,   107,
     157,   158,   159,     5,   186,    26,    27,    24,    10,    11,
      57,    46,    17,   121,    18,    45,   124,    46,    46,    70,
     109,   129,   130,   131,   132,   133,   167,    69,    27,    72,
      71,    46,   140,   141,   142,   143,   144,    70,    65,    43,
      65,   149,    65,    47,    48,    49,    50,    45,    37,    46,
      70,    67,    65,    46,    16,    51,   164,   182,    70,   148,
      11,   150,    72,    70,   205,   206,   207,   223,   224,   210,
       5,     6,     7,    25,    66,    66,    70,    21,   186,    14,
      66,    66,    54,    18,    72,   226,    70,    11,   196,    72,
      72,    70,    23,   201,   202,    70,    10,    32,   213,    12,
      35,    36,    22,    30,    39,    63,    41,   118,    43,   128,
     228,    46,    47,    48,    49,    50,   193,    -1,    31,    -1,
      33,    -1,    -1,    -1,    -1,    -1,    61,    62,    -1,    -1,
      65,    44,    -1,    12,   223,   224,    -1,    -1,    -1,    -1,
      -1,    -1,    55,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    31,    -1,    33,    -1,    69,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    44,    -1,    12,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    55,    56,    57,    58,
      59,    60,    61,    62,    63,    64,    31,    -1,    33,    68,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    44,
      -1,    12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      31,    -1,    33,    68,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    44,    -1,    12,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    55,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    31,    66,    33,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    44,    -1,    -1,
      -1,    -1,    12,    -1,    -1,    52,    -1,    -1,    55,    56,
      57,    58,    59,    60,    61,    62,    63,    64,    28,    -1,
      -1,    31,    -1,    33,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    44,    -1,    12,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    31,    -1,    33,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    44,    -1,
      12,    -1,    -1,    -1,    -1,    -1,    -1,    53,    -1,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    31,
      -1,    33,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    44,    -1,    -1,    -1,    12,    -1,    -1,    -1,
      52,    -1,    -1,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    29,    -1,    31,    -1,    33,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    44,    -1,
      12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    31,
      -1,    33,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    44,    -1,    -1,    -1,    -1,    12,    -1,    -1,
      -1,    -1,    -1,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    28,    -1,    -1,    31,    -1,    33,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    44,
      -1,    12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      31,    -1,    33,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    44,    -1,    12,    -1,    -1,    -1,    -1,
      -1,    -1,    53,    -1,    55,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    31,    12,    33,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    44,    -1,    12,
      -1,    -1,    -1,    -1,    31,    -1,    -1,    -1,    55,    56,
      57,    58,    59,    60,    61,    62,    63,    64,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    18,    55,    56,
      57,    58,    59,    60,    61,    62,    63,    64,    -1,    -1,
      -1,    32,    55,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    43,    -1,    -1,    46,    47,    48,    49,    50,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      61,    62,    -1,    -1,    65
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     4,    75,    46,     0,    70,     8,    40,    76,    78,
      82,    83,    46,    90,    46,    86,    42,    77,    80,    81,
      82,    83,    84,     3,    26,    79,   108,   109,    78,    78,
      57,    19,    57,    24,    46,    92,    93,    17,    45,     9,
      30,    34,    38,    46,    99,   100,   101,   102,   103,   105,
     106,   107,   114,    81,    81,    81,    46,   110,    46,   111,
      13,    37,    94,    95,    96,    79,    79,    18,    43,    47,
      48,    49,    50,    91,    70,    85,     5,     6,     7,    14,
      32,    35,    36,    39,    41,    46,    61,    62,    65,    87,
      88,    91,    97,    99,   115,    85,    69,    27,    72,    71,
      46,    97,    46,    97,    65,    36,    51,    67,    71,    70,
      65,    80,    65,    80,    92,    92,    45,    96,    70,    97,
      87,    67,    46,    89,    65,    97,    97,    97,    70,    12,
      31,    33,    44,    52,    55,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    98,    93,    85,    87,    28,    51,
      53,    97,   116,    97,    97,    46,   100,    13,    15,    37,
     112,   113,    16,    92,    11,    90,    97,    72,    25,   116,
      66,    86,    97,    97,    97,    97,    97,    97,    97,    97,
      97,    97,    70,   100,    97,   100,    69,    66,    68,    93,
      93,    93,    66,    70,    66,    97,    52,    87,    66,    92,
      21,    29,    54,   104,   116,    72,    72,    72,    70,   112,
      11,    20,    97,    70,    97,    97,    23,    87,    87,    87,
      87,    68,    89,    28,    53,    70,    10,   100,   100,    87,
      22,   104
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
      98,    98,    98,    98,    98,    99,    99,    99,    99,   100,
     100,   101,   101,   101,   101,   101,   102,   103,   104,   104,
     105,   105,   106,   107,   108,   109,   110,   111,   112,   112,
     113,   113,   113,   114,   115,   116,   116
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
       2,     3,     3,     2,     3,     3,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     3,     4,     2,     3,
       1,     1,     1,     1,     1,     1,     3,     6,     5,     0,
       1,     1,     5,     9,     4,     6,     5,     7,     3,     0,
       4,     4,     4,     4,     4,     3,     1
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
#line 81 "parser.y"
                                                                                                { }
#line 1714 "parser.tab.c"
    break;

  case 3: /* cabeceraAlg: declGlobales declAF declEntSal comentarioTK  */
#line 84 "parser.y"
                                                        { }
#line 1720 "parser.tab.c"
    break;

  case 4: /* bloqueAlg: bloque comentarioTK  */
#line 87 "parser.y"
                                { }
#line 1726 "parser.tab.c"
    break;

  case 5: /* declGlobales: declaracionTipo declGlobales  */
#line 90 "parser.y"
                                        { }
#line 1732 "parser.tab.c"
    break;

  case 6: /* declGlobales: declaracionConst declGlobales  */
#line 91 "parser.y"
                                        { }
#line 1738 "parser.tab.c"
    break;

  case 7: /* declGlobales: %empty  */
#line 92 "parser.y"
                        { }
#line 1744 "parser.tab.c"
    break;

  case 8: /* declAF: accionD declAF  */
#line 95 "parser.y"
                                { }
#line 1750 "parser.tab.c"
    break;

  case 9: /* declAF: funcionD declAF  */
#line 96 "parser.y"
                                { }
#line 1756 "parser.tab.c"
    break;

  case 10: /* declAF: %empty  */
#line 97 "parser.y"
                        { }
#line 1762 "parser.tab.c"
    break;

  case 11: /* bloque: declaraciones instrucciones  */
#line 100 "parser.y"
                                        { }
#line 1768 "parser.tab.c"
    break;

  case 12: /* declaraciones: declaracionTipo declaraciones  */
#line 103 "parser.y"
                                        { }
#line 1774 "parser.tab.c"
    break;

  case 13: /* declaraciones: declaracionConst declaraciones  */
#line 104 "parser.y"
                                                { }
#line 1780 "parser.tab.c"
    break;

  case 14: /* declaraciones: declaracionVar declaraciones  */
#line 105 "parser.y"
                                        { }
#line 1786 "parser.tab.c"
    break;

  case 15: /* declaraciones: %empty  */
#line 106 "parser.y"
                        { }
#line 1792 "parser.tab.c"
    break;

  case 16: /* declaracionTipo: tipoTK listaDTipo ftipoTK finDecl  */
#line 114 "parser.y"
                                                { }
#line 1798 "parser.tab.c"
    break;

  case 17: /* declaracionConst: constTK listaDCte fconstTK finDecl  */
#line 117 "parser.y"
                                                { }
#line 1804 "parser.tab.c"
    break;

  case 18: /* declaracionVar: varTK listaDVar fvarTK finDecl  */
#line 120 "parser.y"
                                                { }
#line 1810 "parser.tab.c"
    break;

  case 19: /* finDecl: puntoYComaTK  */
#line 123 "parser.y"
                        { }
#line 1816 "parser.tab.c"
    break;

  case 20: /* finDecl: %empty  */
#line 124 "parser.y"
                        { }
#line 1822 "parser.tab.c"
    break;

  case 21: /* listaDTipo: identificadorTK igualTK dTipo puntoYComaTK listaDTipo  */
#line 129 "parser.y"
                                                                { }
#line 1828 "parser.tab.c"
    break;

  case 22: /* listaDTipo: %empty  */
#line 130 "parser.y"
                        { }
#line 1834 "parser.tab.c"
    break;

  case 23: /* dTipo: tuplaTK listaCampos ftuplaTK  */
#line 133 "parser.y"
                                        { }
#line 1840 "parser.tab.c"
    break;

  case 24: /* dTipo: tablaTK corchIzqTK expresion subrangoTK expresion corchDerTK deTK dTipo  */
#line 134 "parser.y"
                                                                                        { }
#line 1846 "parser.tab.c"
    break;

  case 25: /* dTipo: identificadorTK  */
#line 135 "parser.y"
                                { }
#line 1852 "parser.tab.c"
    break;

  case 26: /* dTipo: expresion subrangoTK expresion  */
#line 136 "parser.y"
                                                { }
#line 1858 "parser.tab.c"
    break;

  case 27: /* dTipo: refTK dTipo  */
#line 137 "parser.y"
                        { }
#line 1864 "parser.tab.c"
    break;

  case 28: /* dTipo: tipoBase  */
#line 138 "parser.y"
                        { (yyval.tipo) = (yyvsp[0].tipo); }
#line 1870 "parser.tab.c"
    break;

  case 29: /* tipoBase: enteroTK  */
#line 141 "parser.y"
                        { (yyval.tipo) = ENTERO; }
#line 1876 "parser.tab.c"
    break;

  case 30: /* tipoBase: booleanoTK  */
#line 142 "parser.y"
                        { (yyval.tipo) = BOOLEANO; }
#line 1882 "parser.tab.c"
    break;

  case 31: /* tipoBase: caracterTK  */
#line 143 "parser.y"
                        { (yyval.tipo) = CARACTER ;}
#line 1888 "parser.tab.c"
    break;

  case 32: /* tipoBase: realTK  */
#line 144 "parser.y"
                        { (yyval.tipo) = REAL; }
#line 1894 "parser.tab.c"
    break;

  case 33: /* tipoBase: cadenaTK  */
#line 145 "parser.y"
                        { (yyval.tipo) = CADENA; }
#line 1900 "parser.tab.c"
    break;

  case 34: /* listaCampos: identificadorTK dosPuntosTK dTipo puntoYComaTK listaCampos  */
#line 148 "parser.y"
                                                                        { }
#line 1906 "parser.tab.c"
    break;

  case 35: /* listaCampos: %empty  */
#line 149 "parser.y"
                        { }
#line 1912 "parser.tab.c"
    break;

  case 36: /* listaDCte: identificadorTK igualTK literal puntoYComaTK listaDCte  */
#line 154 "parser.y"
                                                                        { }
#line 1918 "parser.tab.c"
    break;

  case 37: /* listaDCte: %empty  */
#line 155 "parser.y"
                        { }
#line 1924 "parser.tab.c"
    break;

  case 38: /* literal: literalEnteroTK  */
#line 158 "parser.y"
                                { 
		char buffer[MAX_NOMBRE];
		sprintf(buffer, "%d", (yyvsp[0].entero));
		(yyval.expresion).place = insertar(strdup(buffer), ENTERO);
		(yyval.expresion).type = ENTERO;
		(yyval.expresion).verdadero = NULL;
		(yyval.expresion).falso = NULL;
	}
#line 1937 "parser.tab.c"
    break;

  case 39: /* literal: literalRealTK  */
#line 166 "parser.y"
                        { 
		char buffer[MAX_NOMBRE];
		sprintf(buffer, "%f", (yyvsp[0].real));
		(yyval.expresion).place = insertar(strdup(buffer), REAL);
		(yyval.expresion).type = REAL;
		(yyval.expresion).verdadero = NULL;
		(yyval.expresion).falso = NULL;
	}
#line 1950 "parser.tab.c"
    break;

  case 40: /* literal: literalCaracterTK  */
#line 174 "parser.y"
                                { }
#line 1956 "parser.tab.c"
    break;

  case 41: /* literal: literalCadenaTK  */
#line 175 "parser.y"
                                { }
#line 1962 "parser.tab.c"
    break;

  case 42: /* literal: verdaderoTK  */
#line 176 "parser.y"
                        { }
#line 1968 "parser.tab.c"
    break;

  case 43: /* literal: falsoTK  */
#line 177 "parser.y"
                        { }
#line 1974 "parser.tab.c"
    break;

  case 44: /* listaDVar: listaId dosPuntosTK dTipo puntoYComaTK listaDVar  */
#line 180 "parser.y"
                                                                {
															for (int i = (yyvsp[-4].ids).n - 1; i >= 0; i--)
              													insertar((yyvsp[-4].ids).nombres[i], (yyvsp[-2].tipo));
	 													}
#line 1983 "parser.tab.c"
    break;

  case 45: /* listaDVar: %empty  */
#line 184 "parser.y"
                        { }
#line 1989 "parser.tab.c"
    break;

  case 46: /* listaId: identificadorTK comaTK listaId  */
#line 187 "parser.y"
                                                { 
											(yyval.ids)  = (yyvsp[0].ids);
											(yyval.ids).nombres[(yyval.ids).n] = (yyvsp[-2].cadena);       
											(yyval.ids).n++; 
										}
#line 1999 "parser.tab.c"
    break;

  case 47: /* listaId: identificadorTK  */
#line 192 "parser.y"
                                { 
							(yyval.ids).n = 0;                    
							(yyval.ids).nombres[(yyval.ids).n] = (yyvsp[0].cadena);       
							(yyval.ids).n++;                      
	 					}
#line 2009 "parser.tab.c"
    break;

  case 48: /* declEntSal: declEnt  */
#line 199 "parser.y"
                        { }
#line 2015 "parser.tab.c"
    break;

  case 49: /* declEntSal: declEnt declSal  */
#line 200 "parser.y"
                                { }
#line 2021 "parser.tab.c"
    break;

  case 50: /* declEntSal: declSal  */
#line 201 "parser.y"
                        { }
#line 2027 "parser.tab.c"
    break;

  case 51: /* declEnt: entTK listaDVar  */
#line 204 "parser.y"
                                { }
#line 2033 "parser.tab.c"
    break;

  case 52: /* declSal: salTK listaDVar  */
#line 207 "parser.y"
                                { }
#line 2039 "parser.tab.c"
    break;

  case 53: /* expresion: expresion masTK expresion  */
#line 217 "parser.y"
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
#line 2072 "parser.tab.c"
    break;

  case 54: /* expresion: expresion menosTK expresion  */
#line 245 "parser.y"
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
#line 2105 "parser.tab.c"
    break;

  case 55: /* expresion: expresion porTK expresion  */
#line 273 "parser.y"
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
#line 2138 "parser.tab.c"
    break;

  case 56: /* expresion: expresion divRealTK expresion  */
#line 301 "parser.y"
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
#line 2175 "parser.tab.c"
    break;

  case 57: /* expresion: expresion divTK expresion  */
#line 333 "parser.y"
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
#line 2194 "parser.tab.c"
    break;

  case 58: /* expresion: expresion modTK expresion  */
#line 347 "parser.y"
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
#line 2213 "parser.tab.c"
    break;

  case 59: /* expresion: masTK expresion  */
#line 361 "parser.y"
                                        { 
		if ((yyvsp[0].expresion).type != ENTERO && (yyvsp[0].expresion).type != REAL) {
			yyerror("tipo incompatible en el más unario");
			YYABORT;
		}
		(yyval.expresion) = (yyvsp[0].expresion);
	}
#line 2225 "parser.tab.c"
    break;

  case 60: /* expresion: menosTK expresion  */
#line 368 "parser.y"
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
#line 2248 "parser.tab.c"
    break;

  case 61: /* expresion: expresion yTK expresion  */
#line 386 "parser.y"
                                        { }
#line 2254 "parser.tab.c"
    break;

  case 62: /* expresion: expresion oTK expresion  */
#line 387 "parser.y"
                                        { }
#line 2260 "parser.tab.c"
    break;

  case 63: /* expresion: noTK expresion  */
#line 388 "parser.y"
                                { }
#line 2266 "parser.tab.c"
    break;

  case 64: /* expresion: expresion oprel expresion  */
#line 389 "parser.y"
                                                        { }
#line 2272 "parser.tab.c"
    break;

  case 65: /* expresion: parIzqTK expresion parDerTK  */
#line 390 "parser.y"
                                        { (yyval.expresion) = (yyvsp[-1].expresion); }
#line 2278 "parser.tab.c"
    break;

  case 66: /* expresion: operando  */
#line 391 "parser.y"
                        { 
			(yyval.expresion).place = (yyvsp[0].place); 
			(yyval.expresion).type = consultarTipo((yyvsp[0].place));
			(yyval.expresion).verdadero = NULL;
			(yyval.expresion).falso = NULL;
		}
#line 2289 "parser.tab.c"
    break;

  case 67: /* expresion: literal  */
#line 397 "parser.y"
                        { (yyval.expresion) = (yyvsp[0].expresion); }
#line 2295 "parser.tab.c"
    break;

  case 68: /* expresion: funcionLl  */
#line 398 "parser.y"
                        { }
#line 2301 "parser.tab.c"
    break;

  case 74: /* oprel: distintoTK  */
#line 401 "parser.y"
                                                                                        { }
#line 2307 "parser.tab.c"
    break;

  case 75: /* operando: identificadorTK  */
#line 404 "parser.y"
                                { 
		if (buscar((yyvsp[0].cadena)) == -1){
			yyerror("Variable no declarada"); 
			YYABORT;
		} else {
			(yyval.place) = buscar((yyvsp[0].cadena)); 
		}
	}
#line 2320 "parser.tab.c"
    break;

  case 76: /* operando: operando puntoTK identificadorTK  */
#line 412 "parser.y"
                                                { }
#line 2326 "parser.tab.c"
    break;

  case 77: /* operando: operando corchIzqTK expresion corchDerTK  */
#line 413 "parser.y"
                                                        { }
#line 2332 "parser.tab.c"
    break;

  case 78: /* operando: operando refTK  */
#line 414 "parser.y"
                                { }
#line 2338 "parser.tab.c"
    break;

  case 81: /* instruccion: continuarTK  */
#line 427 "parser.y"
                        { }
#line 2344 "parser.tab.c"
    break;

  case 82: /* instruccion: asignacion  */
#line 428 "parser.y"
                        { }
#line 2350 "parser.tab.c"
    break;

  case 83: /* instruccion: alternativa  */
#line 429 "parser.y"
                        { }
#line 2356 "parser.tab.c"
    break;

  case 84: /* instruccion: iteracion  */
#line 430 "parser.y"
                        { }
#line 2362 "parser.tab.c"
    break;

  case 85: /* instruccion: accionLl  */
#line 431 "parser.y"
                        { }
#line 2368 "parser.tab.c"
    break;

  case 86: /* asignacion: operando asignacionTK expresion  */
#line 434 "parser.y"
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
#line 2384 "parser.tab.c"
    break;

  case 87: /* alternativa: siTK expresion entoncesTK instrucciones listaOpciones fsiTK  */
#line 447 "parser.y"
                                                                        { }
#line 2390 "parser.tab.c"
    break;

  case 88: /* listaOpciones: sinoSiTK expresion entoncesTK instrucciones listaOpciones  */
#line 450 "parser.y"
                                                                        { }
#line 2396 "parser.tab.c"
    break;

  case 89: /* listaOpciones: %empty  */
#line 451 "parser.y"
                        { }
#line 2402 "parser.tab.c"
    break;

  case 90: /* iteracion: itCotaFija  */
#line 454 "parser.y"
                        { }
#line 2408 "parser.tab.c"
    break;

  case 91: /* iteracion: itCotaExp  */
#line 455 "parser.y"
                        { }
#line 2414 "parser.tab.c"
    break;

  case 92: /* itCotaExp: mientrasTK expresion hacerTK instrucciones fmientrasTK  */
#line 458 "parser.y"
                                                                        { }
#line 2420 "parser.tab.c"
    break;

  case 93: /* itCotaFija: paraTK identificadorTK asignacionTK expresion hastaTK expresion hacerTK instrucciones fparaTK  */
#line 461 "parser.y"
                                                                                                        { }
#line 2426 "parser.tab.c"
    break;

  case 94: /* accionD: accionTK aCabecera bloque faccionTK  */
#line 467 "parser.y"
                                                { }
#line 2432 "parser.tab.c"
    break;

  case 95: /* funcionD: funcionTK fCabecera bloque devTK expresion ffuncionTK  */
#line 470 "parser.y"
                                                                { }
#line 2438 "parser.tab.c"
    break;

  case 96: /* aCabecera: identificadorTK parIzqTK dParForm parDerTK puntoYComaTK  */
#line 473 "parser.y"
                                                                        { }
#line 2444 "parser.tab.c"
    break;

  case 97: /* fCabecera: identificadorTK parIzqTK listaDVar parDerTK devTK dTipo puntoYComaTK  */
#line 476 "parser.y"
                                                                                { }
#line 2450 "parser.tab.c"
    break;

  case 98: /* dParForm: dPForm puntoYComaTK dParForm  */
#line 479 "parser.y"
                                        { }
#line 2456 "parser.tab.c"
    break;

  case 99: /* dParForm: %empty  */
#line 480 "parser.y"
                        { }
#line 2462 "parser.tab.c"
    break;

  case 100: /* dPForm: entTK listaId dosPuntosTK dTipo  */
#line 483 "parser.y"
                                                { }
#line 2468 "parser.tab.c"
    break;

  case 101: /* dPForm: salTK listaId dosPuntosTK dTipo  */
#line 484 "parser.y"
                                                { }
#line 2474 "parser.tab.c"
    break;

  case 102: /* dPForm: esTK listaId dosPuntosTK dTipo  */
#line 485 "parser.y"
                                                { }
#line 2480 "parser.tab.c"
    break;

  case 103: /* accionLl: identificadorTK parIzqTK lLl parDerTK  */
#line 488 "parser.y"
                                                { }
#line 2486 "parser.tab.c"
    break;

  case 104: /* funcionLl: identificadorTK parIzqTK lLl parDerTK  */
#line 491 "parser.y"
                                                { }
#line 2492 "parser.tab.c"
    break;

  case 105: /* lLl: expresion comaTK lLl  */
#line 494 "parser.y"
                                { }
#line 2498 "parser.tab.c"
    break;

  case 106: /* lLl: expresion  */
#line 495 "parser.y"
                        { }
#line 2504 "parser.tab.c"
    break;


#line 2508 "parser.tab.c"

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

#line 498 "parser.y"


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
		imprimir();
		imprimirCuadruplas();
		return EXIT_SUCCESS;
	}
	return EXIT_FAILURE;
}

void yyerror(const char * s){
    printf("\tPARSER: ERROR: %s\n", s);
}
