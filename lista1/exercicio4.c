#include <stdio.h>

int main(){

    double f;
    double c;

    printf("Entre com um valor em Fahrenheit: ");
    scanf("%lf", &f);

    c = (f - 32.0) * (5.0/9.0);

    printf("\nA temperatura em Celsius: %.2lf\n", c);

    return 0;
}