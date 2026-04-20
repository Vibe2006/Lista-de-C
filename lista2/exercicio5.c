// Escrever um programa em "C" que solicita as notas das duas provas feitas por
// cada um dos alunos de uma turma (as notas tem de estar no intervalo [0 10]) e
// imprime para cada um a média das notas. O programa deve parar
// imediatamente após ter sido digitado o valor 50 para a nota da primeira prova.

#include <stdio.h>
int main(){
    int nota1, nota2;
    double media;

    printf("digite a nota da aprimeira prova");
    scanf("%d", &nota1);

    if(nota1!=50){
        printf("digite a nota da segunda prova");
        scanf("%d", &nota2);

        media = (nota1+nota2)/2;

        printf("A media das provas eh de: %.2lf", media);

    }else {
        printf("FIM DO PROGRAMA");
    }
    return 0;
}