 //Archivo: parser.y
 // Parser de ProAlg (Practica 2). PASO 1: solo la gramatica.
 // De momento comprueba la sintaxis de un programa y dice si es correcto o en
 // que linea esta el primer error. En los pasos siguientes se anadiran la tabla
 // de simbolos, la tabla de cuadruplas y las rutinas semanticas.
 // Autores: Ismail Khallady Echarte, Xabier Villegas Remirez

 //PARTE 1: ZONA DE DECLARACIONES
 //PARTE 1.1: Cosas que necesitamos que esten en el .c
%{
	#include <stdio.h>
	#include <stdlib.h>
	#include <string.h>
	#include "tablaDeSimbolos.h"
	#include "tablaDeCuadruplas.h"
	int yylex(void);             // La crea flex a partir de scanner.l
	void yyerror(const char *);  // Bison la llama cuando ve un error
	extern FILE* yyin;           // Fichero del que lee el scanner
%}

 // Mensajes de error que dicen que token se esperaba
%define parse.error verbose

 //PARTE 1.2: Tipos de los valores que el scanner deja en yylval
%union{
	listaNombres ids;
	ListaBool *next;
	NombreDeOperadorT operador; 
	NombreDeTipoT tipo;
	char * cadena;    // identificadores y literales cadena
	int entero;       // literales enteros
	float real;       // literales reales
	char caracter;    // literales caracter
	atributoExpresion expresion;
	int place;
}

 //PARTE 1.3: Tokens. Los multivaluados llevan entre <> el campo del %union
 //declaracion del tipo
%type <next> N instrucciones instruccion alternativa listaOpciones iteracion itCotaExp
%type <place> M
%type <operador> oprel
%type <tipo> tipoBase dTipo
%type <ids> listaId listaDVar declEnt declSal declEntSal cabeceraAlg
%type <expresion> expresion literal
%type <place> operando

 // Palabras reservadas
%token accionTK algoritmoTK booleanoTK cadenaTK caracterTK constTK continuarTK
%token deTK devTK divTK entTK enteroTK esTK faccionTK falgoritmoTK falsoTK
%token fconstTK ffuncionTK fmientrasTK fparaTK fsiTK ftipoTK ftuplaTK funcionTK
%token fvarTK hacerTK hastaTK mientrasTK modTK noTK oTK paraTK realTK refTK
%token salTK siTK tablaTK tipoTK tuplaTK varTK verdaderoTK yTK
 // Comentarios
%token comentarioTK
 // Identificadores y literales
%token <cadena>   identificadorTK
%token <entero>   literalEnteroTK
%token <real>     literalRealTK
%token <caracter> literalCaracterTK
%token <cadena>   literalCadenaTK
 // Operadores y simbolos
%token asignacionTK subrangoTK entoncesTK sinoSiTK
%token menorTK mayorTK igualTK menorIgualTK mayorIgualTK distintoTK
%token masTK menosTK porTK divRealTK
%token parIzqTK parDerTK corchIzqTK corchDerTK
%token comaTK puntoYComaTK puntoTK dosPuntosTK

 //PARTE 1.4: Prioridades y asociatividades (de menos a mas prioritario).
 // Resuelven los conflictos de la gramatica de expresiones, que es ambigua.
%left oTK yTK
%right noTK
%nonassoc igualTK distintoTK menorTK mayorTK menorIgualTK mayorIgualTK
%left masTK menosTK
%left porTK divRealTK divTK modTK
%right UNARIO                       // - y + unarios (se usa con %prec)
%left puntoTK corchIzqTK refTK      // acceso a campo, a tabla y desreferencia

%start descAlgoritmo

%%

 /* ===================== 4.1 PROGRAMA ===================== */

descAlgoritmo
	: algoritmoTK identificadorTK puntoYComaTK cabeceraAlg bloqueAlg falgoritmoTK puntoTK	{
		for(int i = 0; i < $4.n; i++){
			gen(OUTPUT, buscar($4.nombres[i]), -1, -1);
		}
	 }
	;
cabeceraAlg
	: declGlobales declAF declEntSal comentarioTK	{ $$ = $3; }
	;
bloqueAlg
	: bloque comentarioTK	{ }
	;
declGlobales
	: declaracionTipo declGlobales	{ }
	| declaracionConst declGlobales	{ }
	| /* vacio */	{ }
	;
declAF
	: accionD declAF	{ }
	| funcionD declAF	{ }
	| /* vacio */	{ }
	;
bloque
	: declaraciones instrucciones	{ backpatch($2, getNextquad()); }
	;
declaraciones
	: declaracionTipo declaraciones	{ }
	| declaracionConst declaraciones	{ }
	| declaracionVar declaraciones	{ }
	| /* vacio */	{ }
	;

 /* ===================== 4.1.1 DECLARACIONES ===================== */

/* El enunciado pone un ; despues de ftipo, fconst y fvar, pero sus ejemplos no
 * lo ponen. Lo dejamos opcional (finDecl). */
declaracionTipo
	: tipoTK listaDTipo ftipoTK finDecl	{ }
	;
declaracionConst
	: constTK listaDCte fconstTK finDecl	{ }
	;
declaracionVar
	: varTK listaDVar fvarTK finDecl	{ }
	;
finDecl
	: puntoYComaTK	{ }
	| /* vacio */	{ }
	;

 /* 4.1.2 Tipos */
listaDTipo
	: identificadorTK igualTK dTipo puntoYComaTK listaDTipo	{ }
	| /* vacio */	{ }
	;
dTipo
	: tuplaTK listaCampos ftuplaTK	{ }
	| tablaTK corchIzqTK expresion subrangoTK expresion corchDerTK deTK dTipo	{ }
	| identificadorTK	{ }
	| expresion subrangoTK expresion	{ }
	| refTK dTipo	{ }
	| tipoBase	{ $$ = $1; }
	;
tipoBase
	: enteroTK	{ $$ = ENTERO; }
	| booleanoTK	{ $$ = BOOLEANO; }
	| caracterTK	{ $$ = CARACTER ;}
	| realTK	{ $$ = REAL; }
	| cadenaTK	{ $$ = CADENA; }
	;
listaCampos
	: identificadorTK dosPuntosTK dTipo puntoYComaTK listaCampos	{ }
	| /* vacio */	{ }
	;

 /* 4.1.3 Constantes y variables */
listaDCte
	: identificadorTK igualTK literal puntoYComaTK listaDCte	{ }
	| /* vacio */	{ }
	;
literal
	: literalEnteroTK	{ 
		char buffer[MAX_NOMBRE];
		sprintf(buffer, "%d", $1);
		$$.place = insertar(strdup(buffer), ENTERO);
		$$.type = ENTERO;
		$$.verdadero = NULL;
		$$.falso = NULL;
	}
	| literalRealTK	{ 
		char buffer[MAX_NOMBRE];
		sprintf(buffer, "%f", $1);
		$$.place = insertar(strdup(buffer), REAL);
		$$.type = REAL;
		$$.verdadero = NULL;
		$$.falso = NULL;
	}
	| literalCaracterTK	{ }
	| literalCadenaTK	{ }
	| verdaderoTK	{ }
	| falsoTK	{ }
	;
listaDVar
	: listaId dosPuntosTK dTipo puntoYComaTK listaDVar	{
															$$.n = 0;
															for (int i = $1.n - 1; i >= 0; i--){
              													insertar($1.nombres[i], $3);
																$$.nombres[$$.n] = $1.nombres[i];
																$$.n++;
															}
															for (int i = 0; i < $5.n; i++){
																$$.nombres[$$.n] = $5.nombres[i];
																$$.n++;
															}
	 													}
	| /* vacio */	{ $$.n = 0; }
	;
listaId
	: identificadorTK comaTK listaId	{ 
											$$  = $3;
											$$.nombres[$$.n] = $1;       
											$$.n++; 
										}
	| identificadorTK	{ 
							$$.n = 0;                    
							$$.nombres[$$.n] = $1;       
							$$.n++;                      
	 					}
	;
declEntSal
	: declEnt	{ $$.n = 0; }
	| declEnt declSal	{ $$ = $2; }
	| declSal	{ $$ = $1; }
	;
declEnt
	: entTK listaDVar	{ 
		for(int i = 0; i < $2.n; i++){
			gen(INPUT, buscar($2.nombres[i]), -1, -1);
		}
	 }
	;
declSal
	: salTK listaDVar	{ $$ = $2; }
	;

 /* ===================== 4.1.4 EXPRESIONES =====================
  * El enunciado separa exp_a (aritmeticas) y exp_b (booleanas), pero las dos
  * pueden ser un "operando", asi que al ver una variable el parser no sabria
  * si reducir a exp_a o a exp_b (conflicto reduce/reduce). Las unimos en una
  * sola "expresion" y dejamos que la comprobacion de tipos (paso 2) decida si
  * una expresion es numerica o booleana. */
expresion
	: expresion masTK expresion	{ 
		int t;
		if ($1.type == ENTERO && $3.type == ENTERO) {
			t = newTemp(ENTERO);
			gen(SUMA_ENTERA, $1.place, $3.place, t);
			$$.type = ENTERO;
		} else if ($1.type == REAL && $3.type == REAL){
			t = newTemp(REAL);
			gen(SUMA_REAL, $1.place, $3.place, t);
			$$.type = REAL;
		} else if ($1.type == ENTERO && $3.type == REAL){
			t = newTemp(REAL);
			gen(INTTOREAL, $1.place, -1, t);
			gen(SUMA_REAL, t, $3.place, t);
			$$.type = REAL;
		} else if ($1.type == REAL && $3.type == ENTERO){
			t = newTemp(REAL);
			gen(INTTOREAL, $3.place, -1, t);
			gen(SUMA_REAL, $1.place, t, t);
			$$.type = REAL;
		} else{
			yyerror("tipos incompatibles en la suma");
			YYABORT;
		}
		$$.place = t;
		$$.verdadero = NULL;
		$$.falso = NULL;
	}
	| expresion menosTK expresion	{ 
		int t;
		if ($1.type == ENTERO && $3.type == ENTERO) {
			t = newTemp(ENTERO);
			gen(RESTA_ENTERA, $1.place, $3.place, t);
			$$.type = ENTERO;
		} else if ($1.type == REAL && $3.type == REAL){
			t = newTemp(REAL);
			gen(RESTA_REAL, $1.place, $3.place, t);
			$$.type = REAL;
		} else if ($1.type == ENTERO && $3.type == REAL){
			t = newTemp(REAL);
			gen(INTTOREAL, $1.place, -1, t);
			gen(RESTA_REAL, t, $3.place, t);
			$$.type = REAL;
		} else if ($1.type == REAL && $3.type == ENTERO){
			t = newTemp(REAL);
			gen(INTTOREAL, $3.place, -1, t);
			gen(RESTA_REAL, $1.place, t, t);
			$$.type = REAL;
		} else{
			yyerror("tipos incompatibles en la resta");
			YYABORT;
		}
		$$.place = t;
		$$.verdadero = NULL;
		$$.falso = NULL;
	}
	| expresion porTK expresion	{ 
		int t;
		if ($1.type == ENTERO && $3.type == ENTERO) {
			t = newTemp(ENTERO);
			gen(MULT_ENTERA, $1.place, $3.place, t);
			$$.type = ENTERO;
		} else if ($1.type == REAL && $3.type == REAL){
			t = newTemp(REAL);
			gen(MULT_REAL, $1.place, $3.place, t);
			$$.type = REAL;
		} else if ($1.type == ENTERO && $3.type == REAL){
			t = newTemp(REAL);
			gen(INTTOREAL, $1.place, -1, t);
			gen(MULT_REAL, t, $3.place, t);
			$$.type = REAL;
		} else if ($1.type == REAL && $3.type == ENTERO){
			t = newTemp(REAL);
			gen(INTTOREAL, $3.place, -1, t);
			gen(MULT_REAL, $1.place, t, t);
			$$.type = REAL;
		} else{
			yyerror("tipos incompatibles en la multiplicación");
			YYABORT;
		}
		$$.place = t;
		$$.verdadero = NULL;
		$$.falso = NULL;
	}
	| expresion divRealTK expresion	{ 
		int t, t1, t2;
		if ($1.type == ENTERO && $3.type == ENTERO) {
			t = newTemp(REAL);
			t1 = newTemp(REAL);
			t2 = newTemp(REAL);
			gen(INTTOREAL, $1.place, -1, t1);
			gen(INTTOREAL, $3.place, -1, t2);
			gen(DIVISION_REAL, t1, t2, t);
			$$.type = REAL;
		} else if ($1.type == REAL && $3.type == REAL){
			t = newTemp(REAL);
			gen(DIVISION_REAL, $1.place, $3.place, t);
			$$.type = REAL;
		} else if ($1.type == ENTERO && $3.type == REAL){
			t = newTemp(REAL);
			gen(INTTOREAL, $1.place, -1, t);
			gen(DIVISION_REAL, t, $3.place, t);
			$$.type = REAL;
		} else if ($1.type == REAL && $3.type == ENTERO){
			t = newTemp(REAL);
			gen(INTTOREAL, $3.place, -1, t);
			gen(DIVISION_REAL, $1.place, t, t);
			$$.type = REAL;
		} else {
			yyerror("tipos incompatibles en la divisón real");
			YYABORT;
		}
		$$.place = t;
		$$.verdadero = NULL;
		$$.falso = NULL;
	}
	| expresion divTK expresion	{ 
		int t;
		if ($1.type == ENTERO && $3.type == ENTERO) {
			t = newTemp(ENTERO);
			gen(DIVISION_ENTERA, $1.place, $3.place, t);
			$$.type = ENTERO;
		} else {
			yyerror("tipos incompatibles en la divisón entera");
			YYABORT;
		}
		$$.place = t;
		$$.verdadero = NULL;
		$$.falso = NULL;
	}
	| expresion modTK expresion	{ 
		int t;
		if ($1.type == ENTERO && $3.type == ENTERO) {
			t = newTemp(ENTERO);
			gen(MODULO, $1.place, $3.place, t);
			$$.type = ENTERO;
		} else {
			yyerror("tipos incompatibles en el módulo");
			YYABORT;
		}
		$$.place = t;
		$$.verdadero = NULL;
		$$.falso = NULL;
	}
	| masTK expresion %prec UNARIO	{ 
		if ($2.type != ENTERO && $2.type != REAL) {
			yyerror("tipo incompatible en el más unario");
			YYABORT;
		}
		$$ = $2;
	}
	| menosTK expresion %prec UNARIO	{
		int t; 
		if ($2.type == ENTERO) {
			t = newTemp(ENTERO);
			gen(MENOS_ENTERO, $2.place, -1, t);
			$$.type = ENTERO;
		} else if ($2.type == REAL) {
			t = newTemp(REAL);
			gen(MENOS_REAL, $2.place, -1, t);
			$$.type = REAL;
		} else {
			yyerror("tipo incompatible en el menos unario");
			YYABORT;
		}
		$$.place = t;
		$$.verdadero = NULL;
		$$.falso = NULL;
	}
	| expresion yTK M expresion	{
		backpatch($1.verdadero, $3);
		$$.falso = merge($1.falso, $4.falso);
		$$.verdadero = $4.verdadero;
		$$.type = BOOLEANO;
		$$.place = -1;
	 }
	| expresion oTK M expresion	{ 
		backpatch($1.falso, $3);
		$$.verdadero = merge($1.verdadero, $4.verdadero);
		$$.falso = $4.falso;
		$$.type = BOOLEANO;
		$$.place = -1;
	}
	| noTK expresion	{ 
		$$.verdadero = $2.falso;
		$$.falso = $2.verdadero;
		$$.type = BOOLEANO;
		$$.place = -1;
	}
	| expresion oprel expresion %prec igualTK	{ 
		$$.verdadero = makelist(getNextquad());
		$$.falso = makelist(getNextquad() + 1);
		gen($2, $1.place, $3.place, -1);
		gen(GOTO, -1, -1, -1);
		$$.type = BOOLEANO;
		$$.place = -1;
	}
	| parIzqTK expresion parDerTK	{ $$ = $2; }
	| operando	{ 
			$$.place = $1; 
			$$.type = consultarTipo($1);
			$$.verdadero = NULL;
			$$.falso = NULL;
		}
	| literal	{ $$ = $1; }
	| funcionLl	{ }
	;
M /*Para saber en que cuadrupla estamos y de esta manera sabemos donde esta una posicion y podemos saltar/volver ha ella GOTO 6*/
	:	{ $$ = getNextquad(); }
	;
N /*crea un salto cuyo destino se pone despues, para llegar a los fsi, fmientras, etc */
	:	{ 
		$$ = makelist(getNextquad());
		gen(GOTO, -1, -1, -1);
	}
	;
oprel
	: menorTK	{ $$ = IF_MENOR; }
	| mayorTK	{ $$ = IF_MAYOR; }
	| igualTK	{ $$ = IF_IGUAL; }
	| menorIgualTK	{ $$ = IF_MENOR_IGUAL; }
	| mayorIgualTK	{ $$ = IF_MAYOR_IGUAL; }
	| distintoTK	{ $$ = IF_DISTINTO; }
	;
operando
	: identificadorTK	{ 
		if (buscar($1) == -1){
			yyerror("Variable no declarada"); 
			YYABORT;
		} else {
			$$ = buscar($1); 
		}
	}
	| operando puntoTK identificadorTK	{ }
	| operando corchIzqTK expresion corchDerTK	{ }
	| operando refTK	{ }
	;

 /* ===================== 4.1.5 INSTRUCCIONES ===================== */

 /* El ; separa instrucciones. Aceptamos ademas un ; final opcional, porque el
  * Ejemplo 3 del enunciado pone "fmientras;" justo antes de la postcondicion. */
instrucciones
	: instruccion puntoYComaTK M instrucciones {
		backpatch($1, $3);
		$$ = $4;
	}
	| instruccion { $$ = $1; }
	;

instruccion
	: continuarTK	{ $$ = NULL; }
	| asignacion	{ $$ = NULL; }
	| alternativa	{ $$ = $1; }
	| iteracion	{ $$ = $1; }
	| accionLl	{ $$ = NULL; }
	;
asignacion
	: operando asignacionTK expresion	{
		NombreDeTipoT tipoVar = consultarTipo($1);
		if (tipoVar == $3.type) {
			gen(ASIGNACION, $3.place, -1, $1);
		} else if (tipoVar == REAL && $3.type == ENTERO) {
			gen(INTTOREAL, $3.place, -1, $1);
		} else {
			yyerror("tipos incompatibles en la asignación");
			YYABORT;
		}
	}
	;
alternativa
	: siTK expresion entoncesTK M instrucciones N M listaOpciones fsiTK	{ 
		backpatch($2.verdadero, $4);
		backpatch($2.falso, $7);
		$$ = merge($5, merge($6, $8));
	}
	;
listaOpciones
	: sinoSiTK expresion entoncesTK M instrucciones N M listaOpciones	{
		backpatch($2.verdadero, $4);
		backpatch($2.falso, $7);
		$$ = merge($5, merge($6, $8));
	 }
	| /* vacio */	{ $$ = NULL; }
	;
iteracion
	: itCotaFija	{ $$ = NULL; }
	| itCotaExp	{ $$ = $1; }
	;
itCotaExp
	: mientrasTK M expresion hacerTK M instrucciones fmientrasTK	{
		backpatch($3.verdadero, $5);
		backpatch($6, $2);
		gen(GOTO, -1, -1, $2);
		$$ = $3.falso;
	 }
	;
itCotaFija
	: paraTK identificadorTK asignacionTK expresion hastaTK expresion hacerTK instrucciones fparaTK	{ }
	;

 /* ===================== 4.1.6 ACCIONES Y FUNCIONES ===================== */

accionD
	: accionTK aCabecera bloque faccionTK	{ }
	;
funcionD
	: funcionTK fCabecera bloque devTK expresion ffuncionTK	{ }
	;
aCabecera
	: identificadorTK parIzqTK dParForm parDerTK puntoYComaTK	{ }
	;
fCabecera
	: identificadorTK parIzqTK listaDVar parDerTK devTK dTipo puntoYComaTK	{ }
	;
dParForm
	: dPForm puntoYComaTK dParForm	{ }
	| /* vacio */	{ }
	;
dPForm
	: entTK listaId dosPuntosTK dTipo	{ }
	| salTK listaId dosPuntosTK dTipo	{ }
	| esTK listaId dosPuntosTK dTipo	{ }
	;
accionLl
	: identificadorTK parIzqTK lLl parDerTK	{ }
	;
funcionLl
	: identificadorTK parIzqTK lLl parDerTK	{ }
	;
lLl
	: expresion comaTK lLl	{ }
	| expresion	{ }
	;

%%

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
