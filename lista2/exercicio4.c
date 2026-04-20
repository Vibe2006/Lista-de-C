//  Fazer um programa que lê um valor, um operador (+,-,*,/) e outro valor e
// imprime o resultado da expressão:
//  <valor 1> <operador> <valor 2>

#include <stdio.h>
int main (){
    int valor1, valor2;
    char caracter;

    printf("Digite o primeiro valor");
    scanf("%d", &valor1);

    printf("\nDigite o segundo valor");
    scanf("%d", &valor2);

    printf("\nDigite um operador logico: ");
    scanf(" %c", &caracter); // ← espaço aqui

    printf("%d", valor1);
    printf("%c", caracter);
    printf("%d", valor2);

    return 0;
}