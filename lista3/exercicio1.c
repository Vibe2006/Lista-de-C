// Escrever a seqüência de comandos do pré-processador que define o tipo de
// dados BOOL (com as constantes TRUE e FALSE) caso isso ainda não tenha
// sido feito.
#ifndef BOOL
    #define BOOL int
    #define TRUE 1
    #define FALSE 0
#endif

#include <stdio.h>
int main(){
    BOOL ligado = TRUE;

    if(ligado == TRUE){
        printf("Ligado!\n");
    }
    return 0;
}