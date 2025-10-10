#include "lista.h"
int main (){
    t_lista l;
    inicia_lista(&l);
    if (esta_vazia(&l))
        printf("lista vazia\n");
    else 
        printf("ops...\n");
    return 0;
}