#include <math.h>
#include <string.h>
#include <stdio.h>

int main (){

    int resultado = 0;
    int numero;

    printf("Veja a tabuada completa do numero: ");
    scanf("%d", &numero);

    for (int in = 1; in <=10 ; in+= 1){
        resultado = numero * in;
        printf("%d x %d = %d\n", numero, in, resultado);
    }
        
    printf("Fim do programa\n");
    return 0;

};