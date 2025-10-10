/* 
    no.h -> biblioteca do nó
    no.c -> implementacao do nó
    lista.h -> biblioteca da lista
    lista.c -> implementacao da lista
*/

#include <stdio.h>
#include <stdlib.h>


/* typedef struct no {
    int info;
    struct no * proximo;
}; */

//ou
typedef struct no {
    int info;
    struct no * proximo;
} t_no;

t_no * constroi_no (int);