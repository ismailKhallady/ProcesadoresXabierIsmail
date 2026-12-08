#ifndef TABLA_DE_SIMBOLOS_H
#define TABLA_DE_SIMBOLOS_H

#define MAX_SIMBOLOS 1000
#define MAX_NOMBRE 100
#define MAX_IDS 100

#include <stdio.h>

typedef enum nombreDeTipoT {
	BOOLEANO,
	CADENA,
	CARACTER,
	ENTERO,
	REAL
} NombreDeTipoT;

typedef struct {
    char *nombres[MAX_IDS];
    int   n;
} listaNombres;

typedef struct {
    char *nombre;
    NombreDeTipoT tipo;
} Simbolo;

int insertar(char *, NombreDeTipoT );
void imprimir(FILE *f);
int buscar(char *);
NombreDeTipoT consultarTipo(int );
char *consultarNombre(int );
int newTemp(NombreDeTipoT );

#endif