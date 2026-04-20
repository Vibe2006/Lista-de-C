// Fazer um programa em "C" que lê o preço de um produto e inflaciona esse
// preço em 10% se ele for menor que 100 e em 20% se ele for maior ou igual a
// 100.
// OBS: não use o comando "if" ou o operador de condição "?".

#include <stdio.h> 
int main(){
    int valorProduto;

    int valorInflacionado;

    printf("Digete o valor do produto");
    scanf("%d", &valorProduto);

    valorInflacionado = valorProduto * (1 + 0.10*(valorProduto < 100) + 0.20*(valorProduto >= 100));

    printf("\n valor produto: %d", valorInflacionado);

    printf("\n\n\n FIM DO PROGRAMA");
    return 0;
}