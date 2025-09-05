#include <stdio.h>
#include <string.h>
#include <math.h>

int main(){

    double const taxa_juros = 0.05;
    double valor_inicial;
    int anos;

    printf("Informe o valor inicial do investimento: \n");
    scanf("%lf", &valor_inicial);

    printf("Informe quantos anos de investimento: \n");
    scanf("%d", &anos);

    double valor_final = valor_inicial *(1+(taxa_juros * anos));
    printf("Valor final %.2f", valor_final);

    return 0;
};
