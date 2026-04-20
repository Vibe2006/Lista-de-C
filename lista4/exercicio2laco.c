// Fazer uma função que calcula o fatorial de um número. Implementar uma
// versão recursiva e uma versão com laço.

//versão de laço
#include <stdio.h>
int main (){
    int numero, fatorial;
    printf("Entre com um numero");
    scanf("%d", &numero);

    fatorial = numero;
    if(numero == 0){
        printf("O fatorial eh 1");
    } else if(numero<0){
        printf("Nao ha fatorial de numeros negativos");
    }else{
        for(int i = numero-1; i>0; i--){
            fatorial = fatorial*i;
        }
        printf("O fatorial e %d", fatorial);
    }
    
    return 0;
}