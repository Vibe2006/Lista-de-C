// Fazer uma função que cacula a enésima potência de uma variável real x:
// f(x, n) = xn

#include <stdio.h>
int potencia(int base, int expoente){
    int resultado;
    resultado = base;

    for(int i = 1; i<expoente; i++){
        resultado = base*resultado;
    }

    return resultado;
}
int main(){
    int base, expoente, resultado;

    printf("Digite a base de um numero: ");
    scanf("%d", &base);

    printf("Digite o expoente de um numero: ");
    scanf("%d", &expoente);

    resultado = potencia(base, expoente);

    printf("o resultado eh: %d", resultado);


    return 0;
}
