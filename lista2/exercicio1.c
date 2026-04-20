// faça um programa em "C" que lê dois valores e imprime:
//  - se o primeiro valor for menor que o segundo, a lista de valores do primeiro até
// o segundo;
//  - se o segundo valor for menor que o primeiro a lista de valores do segundo até
// o primeiro em ordem decrescente;
//  - se ambos forem iguais a mensagem "valores iguais".

#include <stdio.h>
int main(){
    int valor1, valor2;
    printf("Entre com o primeiro valor");
    scanf("%d", &valor1);

    printf("\nEntre com o segundo valor");
    scanf("%d", &valor2);

    if(valor1<valor2){
        for(int i = valor1; i<=valor2; i++){
            printf("\n%d", i);
        }
    }else if(valor1==valor2){
        printf("\nvalores iguais");
    }
    else{
        for(int j = valor1; j>=valor2; j--){
            printf("\n%d", j);
        }
    }

    printf("\n\n\nFIM DO PROGRAMA");

    
    return 0;
}