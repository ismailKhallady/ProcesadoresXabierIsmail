#ifndef TABLA_DE_CUADRUPLAS_H
#define TABLA_DE_CUADRUPLAS_H

#include "tablaDeSimbolos.h"
#define MAX_CUADRUPLAS 1000
#define MAX_LISTA 1000

typedef enum nombreDeOperadorT {
	SUMA_ENTERA,
    SUMA_REAL,
	RESTA_ENTERA,
    RESTA_REAL,
	MULT_ENTERA,
    MULT_REAL,
    DIVISION_ENTERA,
    DIVISION_REAL,
    MENOS_ENTERO,
    MENOS_REAL,
    INTTOREAL,
    MODULO,
    ASIGNACION,
    GOTO,
    IF_MENOR,
    IF_MAYOR,
    IF_IGUAL,
    IF_MENOR_IGUAL,
    IF_MAYOR_IGUAL,
    IF_DISTINTO,
    INPUT,
    OUTPUT,
} NombreDeOperadorT;



typedef struct {
    NombreDeOperadorT operador;
    int argumento1;
    int argumento2;
    int resultado;
} Cuadrupla;

typedef struct {
    int posiciones[MAX_LISTA];
    int n;
} ListaBool;

typedef struct {
    int place; //E.place
    NombreDeTipoT type; //E.type
    ListaBool *verdadero;
    ListaBool *falso;
} atributoExpresion;

void gen(NombreDeOperadorT , int , int , int );
void imprimirCuadruplas(FILE *f);
int getNextquad(void);
ListaBool *makelist(int );
ListaBool *merge(ListaBool *, ListaBool *);
void backpatch(ListaBool *, int);

#endif // TABLA_DE_CUADRUPLAS_H

