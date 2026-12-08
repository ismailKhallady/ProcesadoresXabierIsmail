#include <stdio.h>
#include "tablaDeCuadruplas.h"
#include <stdlib.h>

static Cuadrupla tabla[MAX_CUADRUPLAS];
static int nextquad = 0;

void gen(NombreDeOperadorT operador, int argumento1, int argumento2, int resultado) {
    if (nextquad < MAX_CUADRUPLAS) {
        tabla[nextquad].operador = operador;
        tabla[nextquad].argumento1 = argumento1;
        tabla[nextquad].argumento2 = argumento2;
        tabla[nextquad].resultado = resultado;
        nextquad++;
    } else {
        printf("Error: Se ha alcanzado el límite máximo de cuadruplas.\n");
    }
}

void imprimirCuadruplas(FILE *f) {
    const char *nombreOperador[] = {
        "+int", "+real", "-int", "-real", "*int", "*real", "div", "/", "-int", "-real", "intToReal", "mod", ":=", 
        "goto", "<", ">", "=", "<=", ">=", "<>", "input", "output"
    };

    fprintf(f, "Tabla de Cuádruplas:\n");
    for (int i = 0; i < nextquad; i++) {
        Cuadrupla c = tabla[i];
        switch (c.operador) {
            case ASIGNACION:
                fprintf(f, "%d %s := %s\n", i + 1, consultarNombre(c.resultado), consultarNombre(c.argumento1));
                    break;
            case INTTOREAL:
            case MENOS_ENTERO:
            case MENOS_REAL:
                fprintf(f, "%d %s := %s %s\n", i + 1, consultarNombre(c.resultado), nombreOperador[c.operador], consultarNombre(c.argumento1));
                break;
            case GOTO:
                fprintf(f, "%d goto %d\n", i + 1, c.resultado + 1);
                break;
            case IF_MENOR:
            case IF_MAYOR:
            case IF_IGUAL:
            case IF_MENOR_IGUAL:
            case IF_MAYOR_IGUAL:
            case IF_DISTINTO:
                fprintf(f, "%d if %s %s %s goto %d\n", i + 1, consultarNombre(c.argumento1), nombreOperador[c.operador], consultarNombre(c.argumento2), c.resultado + 1);
                break;
            case INPUT:
                fprintf(f, "%d input %s\n", i + 1, consultarNombre(c.argumento1));
                break;
            case OUTPUT:
                fprintf(f, "%d output %s\n", i + 1, consultarNombre(c.argumento1));
                break;
            default:
                fprintf(f, "%d %s := %s %s %s\n", i + 1, consultarNombre(c.resultado), consultarNombre(c.argumento1), nombreOperador[c.operador], consultarNombre(c.argumento2));
                break;
        }
    }
}

int getNextquad(void){ //devuelve nexquad
    return nextquad;
}

ListaBool *makelist(int quad){ //Crea una nueva ListaBool de tamaño listaBool y mete en la primera posicion quad
    ListaBool *l = malloc(sizeof(ListaBool));
    l->posiciones[0] = quad;
    l->n = 1;
    return l;
}

ListaBool *merge(ListaBool *l1, ListaBool *l2){ //crea una nuva lista y copia los valores de l1 y luego los de l2
    ListaBool *nueva = malloc(sizeof(ListaBool));
    nueva->n = 0;
    if (l1 != NULL) {
        for(int i = 0; i < l1->n; i++ ){
            nueva->posiciones[nueva->n] = l1->posiciones[i];
            nueva->n++;
        }
    }
    if (l2 != NULL) {
        for(int i = 0; i < l2->n; i++ ){
            nueva->posiciones[nueva->n] = l2->posiciones[i];
            nueva->n++;
        }
    }
    return nueva;
}

void backpatch(ListaBool *lista, int destino){ //pone es los valores de lista en su parte resultado destino.
    if (lista == NULL) return;
    for(int i = 0; i < lista->n; i++){
        tabla[lista->posiciones[i]].resultado = destino;
    }
}