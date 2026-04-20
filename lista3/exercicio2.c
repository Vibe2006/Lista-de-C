// Faca um programa em "C" que le dois números e utiliza uma função chamada
// "soma" e outra chamada "subtracao" para imprimir a soma e a diferenca entre
// os dois números. Ambas funções devem receber dois inteiros como parâmetro
// e retornar um inteiro como resultado. O programa deve ter duas versões para
// os protótipos das funções selecionáveis através da definição das constantes:
// "KR" (Kernighan e Ritchie) e "ANSI" (padrão ANSI).

#include <stdio.h>
int adicao(int valor1, int valor2){
    int soma;

    soma = valor1+valor2;
    return soma;
}
int subtracao(int valor1, int valor2){
    int subtracao;

    subtracao = valor1-valor2;
    return subtracao;
}
int main(){
    int soma, diferenca, valor1, valor2;

    printf("digite o primeiro valor: ");
    scanf("%d", &valor1);

    printf("digite o segundo valor: ");
    scanf("%d", &valor2);

    soma = adicao(valor1, valor2);
    diferenca = subtracao(valor1, valor2);

    printf("a soma: %d", soma);
    printf("\na diferenca: %d", diferenca);
    return 0;
}