#include <stdio.h>

// função para converter metros para centimetros
double conversaoCentimetros(double medidaMetro){
    double valorConvertidoCentimetros;

    valorConvertidoCentimetros = medidaMetro * 100;
    return valorConvertidoCentimetros;
}
double conversaoDecimetros(double medidaMetro){
    double valorConvertidoDecimetros;

    valorConvertidoDecimetros = medidaMetro * 10;
    return valorConvertidoDecimetros;
}
double conversaoMilimetros(double medidaMetro){
    double valorConvertidoDecimetros;
    valorConvertidoDecimetros = medidaMetro * 1000;
    return valorConvertidoDecimetros;
}

int main(){

    double medidaMetro;
    double medidaDecimetro;
    double medidaCentimetro;
    double medidaMilimetro;

    printf("Entre com uma medida em metros:\n");
    scanf("%lf", &medidaMetro);

    // chamando a função corretamente
    medidaCentimetro = conversaoCentimetros(medidaMetro);
    medidaDecimetro = conversaoDecimetros(medidaMetro);
    medidaMilimetro = conversaoMilimetros(medidaMetro);

    // outras conversões
    // medidaDecimetro = medidaMetro * 10;
    // medidaMilimetro = medidaMetro * 1000;

    // apresentação
    printf("O valor correspondente em decimetros: %.2lf", medidaDecimetro);
    printf("\nO valor correspondente em centimetros: %.2lf", medidaCentimetro);
    printf("\nO valor correspondente em milimetros: %.2lf", medidaMilimetro);

    printf("\n\nFIM DO PROGRAMA");

    return 0;
}