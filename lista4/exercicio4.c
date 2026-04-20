// Exercício: fazer um programa em "C" que solicita o total gasto pelo cliente de
// uma loja, imprime as opções de pagamento, solicita a opção desejada e
// imprime o valor total das prestações (se houverem).
//  1) Opção: a vista com 10% de desconto
//  2) Opção: em duas vezes (preço da etiqueta)
//  3) Opção: de 3 até 10 vezes com 3% de juros ao mês (somente para compras
// acima de R$ 100,00).
// OBS: fazer uma função que imprime as opções solicita a opção desejada e retorna
// a opção escolhida. No programa principal, testar a opção escolhida e ativar a
// função correspondente (uma função para cada opção).

#include <stdio.h>

int fOpcao(){
    int n;
    printf("Digite 1, 2 ou 3 para forma de pagamento");
    printf("\n1: a vista com 10%% de desconto");
    printf("\n2: em duas vezes (preco da etiqueta)");
    printf("\n3: de 3 ate 10 vezes com 3%% de juros ao mes\n");
    scanf("%d", &n);

    if(n==0 || n >3){
        printf("Opcao invalida");
        return 0;
    }else {
        return n;
    }
   
}

double fUm (double valor){
    return valor * 0.9;
}

double fDois (double valor){
    return valor/2;
}

double fTres(double valor){
    int parcela;
    double taxa;
    printf("Em quantas vezes vai parcelar: \n");
    scanf("%d", &parcela);

    if(valor>100){
        taxa = 1;

        for(int i = 0; i < parcela; i++){
            taxa = taxa * 1.03;
        }

        return valor*taxa;
    }else {
        return valor;
    }

    
}


int main (){
    double valorTotal;
    int opcao;
    double valorPago;

    printf("Digite o valor total da compra: \n");
    scanf("%lf", &valorTotal);

    opcao = fOpcao();

    if(opcao == 1){
        valorPago = fUm(valorTotal);

        printf("O valor a pagar eh de: %.2lf", valorPago);
    }else if (opcao ==2){
        valorPago = fDois(valorTotal);

        printf("O valor a pagar eh de 2 parcelas de: %.2lf", valorPago);
    }else{
        valorPago = fTres(valorTotal);

        printf("O valor a ser pago eh de: %.2lf",valorPago);
    }


    return 0;
}