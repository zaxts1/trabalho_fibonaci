#include <string.h>
#include <stdio.h>
#include <math.h>


void saudacao(){

    printf("Teste de procedimento\n");

}

int soma (int a, int b){

    return a + b;
}
    

int main (){

    saudacao();
    int resultado = soma(2,3);

    printf("%d\n", resultado);
    printf("Fim do programa\n");

    return 0;
};