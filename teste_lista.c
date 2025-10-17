#include "lista.h"
int main (){
    t_lista l;
    inicia_lista(&l);
    if (esta_vazia(&l))
        printf("lista vazia\n");
    else 
        printf("ops...\n");
    
    insere_inicio(10, &l);
    insere_inicio(20, &l);
    insere_inicio(30, &l);

    printf("\nlista depois das insercoes de inicio:\n");
    exibe_lista(&l);

    int excluido;
    if (remove_inicio(&l, &excluido)) {
        printf("\n%d foi removido do inicio\n", excluido);
        printf("\nlista depois da remocao de inicio:\n");
        exibe_lista(&l);
    }
    else {
        printf("falha na remocao do inicio\n");
    }
    return 0;
}