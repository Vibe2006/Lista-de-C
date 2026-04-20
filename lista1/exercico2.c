#include <stdio.h>

int main (){

    for(int i = 1; i <=9; i++){
        for(int j = 1; j<=10; j++){
            int valor = i*j;
            printf("\n %i * %i = %i", i,j, valor);
        }
    }
    return 0;
}