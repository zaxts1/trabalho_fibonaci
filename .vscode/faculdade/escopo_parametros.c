#include <math.h>
#include <string.h>
#include <stdio.h>

void exemplo_passagem_por_referencia (int *y){
    (*y) = (*y) * 2;
    printf("Dentro da funcao: %d\n", *y);

}

int main (){
    int numero = 5;
    exemplo_passagem_por_referencia(&numero);
    printf("Fora da funcao: %d\n", numero);
    return 0;   

};