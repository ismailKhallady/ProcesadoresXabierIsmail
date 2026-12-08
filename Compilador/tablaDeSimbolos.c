#include <stdio.h>
#include <string.h>
#include "tablaDeSimbolos.h"

static Simbolo tabla[MAX_SIMBOLOS];
static int numSimbolos = 0;
static int numTemporales = 0;

int insertar(char *nombre, NombreDeTipoT tipo) {
    int pos = buscar(nombre);
    if(pos == -1) { // si no existe se añade al final
        tabla[numSimbolos].tipo = tipo;
        tabla[numSimbolos].nombre = nombre;
        numSimbolos++;
        return numSimbolos - 1;
    }
    return pos; // si ya existe (literal repetido o variable de ent y sal) se reutiliza
}

void imprimir(FILE *f) {
    const char *nombreTipo[] = {"BOOLEANO", "CADENA", "CARACTER", "ENTERO", "REAL"};
    
    fprintf(f, "Tabla de Símbolos:\n");
    for(int i = 0; i < numSimbolos; i++) {
        fprintf(f, "Nombre: %s, Tipo: %s\n", tabla[i].nombre, nombreTipo[tabla[i].tipo]);
    }
}

int buscar(char *nombre) {
    for(int i = 0; i < numSimbolos; i++) {
        if(strcmp(tabla[i].nombre, nombre) == 0) {
            return i; // Retorna el índice del símbolo encontrado
        }
    }
    return -1; // Retorna -1 si no se encuentra el símbolo
}

NombreDeTipoT consultarTipo(int pos) {
    return tabla[pos].tipo;
}

char* consultarNombre(int pos) {
    return tabla[pos].nombre;
}

int newTemp(NombreDeTipoT tipo) {
    char nombre[MAX_NOMBRE];
    numTemporales++;
    sprintf(nombre, "t%d", numTemporales);
    return insertar(strdup(nombre), tipo);
}