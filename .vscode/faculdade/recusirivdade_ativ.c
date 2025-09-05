#include <stdio.h>
#include <string.h>
#include <math.h>

void imprimir_numeros (int n){

    if (n == 0){
        return;
    }

    else{
        printf("%d ", n);
        imprimir_numeros(n - 1);
    }

};

int main(){
    int numero = 5;
    printf("Veja o numero que você escolheu em ordem decrescente: %d\n",numero);
    printf("\n");
    imprimir_numeros(numero);


    return 0;
};