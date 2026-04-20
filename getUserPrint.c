#include <stdio.h>
int main(){
    // int idade;

    // printf("Entre com uma idade:");
    // scanf("%d", &idade);

    // printf("Idade = %d", idade);


    double numero;
    char alfabeto;

    printf("Entre com um numero: ");
    scanf("%lf", &numero);

    printf("Entre com uma letra: ");
    scanf(" %c", &alfabeto);

    printf("Numero: %lf\n", numero);
    printf("Letra: %c\n", alfabeto);


    return 0; 
}
