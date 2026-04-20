#include <stdio.h>

#define _USE_MATH_DEFINES
#include <math.h>

int main (){
    int valor1;
    int valor2;
    int soma;
    int produto;
    int quadrado1;
    double raiz;
    int quadrado2;
    double senodiferenca;
    double modulo;


    printf("Digite o primeiro numero inteiro: ");
    scanf("%d", &valor1);

    printf("\nDigite o segundo numero inteiro: ");
    scanf("%d", &valor2);

    soma = valor1+valor2;
    produto = valor1 * (valor2*valor2);
    quadrado1 = valor1*valor1;
    quadrado2 = valor2*valor2;
    raiz = sqrt(quadrado1+quadrado2);
    

    senodiferenca = sin((valor1 - valor2) * M_PI / 180);

    modulo = fabs(valor1);


    printf("\nA soma dos numero eh: %d", soma);
    printf("\nO produto do primeiro numero pelo quadrado do segundo: %d", produto);
    printf("\nO quadrado do primeiro numero: %d", quadrado1);
    printf("\nA raiz quadrada da soma dos quadrados: %.2lf", raiz);
    printf("\nO seno da diferenca do primeiro numero pelo segundo: %lf", senodiferenca);
    printf("\nO modulo do primeiro numero %.2lf", modulo);
    printf("\n\n\nFIM DO PROGRAMA");






    return 0;
}


