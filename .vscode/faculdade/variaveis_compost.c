#include <stdio.h>
#include <math.h>

int numeros [5] = {1, 2, 3, 4, 5};

struct Aluno 
{
    char nome [50];
    int idade ;
    float mediaNotas;
};

int main (){
    int numero = 42;

    int *ponteiroNumero;

    ponteiroNumero = &numero;


    printf("Valor da variavel 'numero': %d\n", *ponteiroNumero);

};