// Fazer uma função que calcula o fatorial de um número. Implementar uma
// versão recursiva e uma versão com laço.

//versão recursiva 

#include <stdio.h>
int fatorial(int n){
    if(n == 0 || n == 1){
        return 1; // caso base
    } else {
        return n * fatorial(n - 1); // chamada recursiva
    }
}

int main(){
    int numero;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    printf("Fatorial: %d\n", fatorial(numero));

    return 0;
}