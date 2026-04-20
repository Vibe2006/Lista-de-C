#include <stdio.h>
int main(){
    // int 4bytes
    // double 8bytes
    // float 4bytes
    // char 1byte

    // basicamente a diferença entre float e double eh o armazenamento que eles usam





    double valor = 19.50;
    printf("valor: %.2lf", valor); // esse "%2.lf faz o valor não aparecer tantas casas decimais"

    float valor2 = 10.9;
    printf("\nvalor2: %.1f", valor2); // esse "%.1f faz o valor não aparecer tantas casas decimais"

   int idade = 19;
   printf("\nidade: %d", idade);

   short int idade2 = 40;
   printf("\nidade2: %d", idade2);

   char letra = 'z';
   printf("\nletra: %c", letra);


   printf("\nint tamanho = %zu", sizeof(idade));
   printf("\ndouble tamanho = %zu", sizeof(valor));
    // ambos os códigos acima são para descobrir o quanto da memória as váriaveis estão ocupando
    
    return 0;
}