#include <stdio.h>

int main() {
    int valor;
    int resto;
    int divisao;

    int binario[32];
    int i = 0;

    printf("Digite um numero inteiro: ");
    scanf("%d", &valor);

    // resto = valor % 2;

    divisao = valor;

    do {
        resto = divisao%2;
        divisao = divisao/2;
        binario[i] = resto;
        i++;
    } while(divisao>0);

    printf("Binario: ");
        for(int j = i - 1; j >= 0; j--) {
            printf("%d", binario[j]);
        }
        printf("\n");

    

    

    return 0;
}


// printf("O resto da divisao por 2 eh: %d\n", teste);


// Fazer um programa que solicita um número decimal e imprime o
// correspondente em hexa e octal.