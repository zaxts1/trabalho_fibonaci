#include <string.h>
#include <math.h>
#include <stdio.h>


#define MAX_STRING_LENGHT 600
const int CONST_NUM = 100;

int main (){

    int num1, num2; float  num3; // criando variaveis
    char string[MAX_STRING_LENGHT]; // string está limitada a 50 caracteres

    // variaveis compostas

    int vetor[3] = {1, 2, 3};
    int matriz [2][2] = {{1, 2}, {3, 4}};

    // ponteiros
    int *ptr_num1;

    num1 = 10;
    num2 = 20;
    num3 = 15.5;
    strcpy(string,"Exemplo");

    // atribuição ponteiro memoria

    ptr_num1 = &num1;


    printf("Digite um numero int: \n");
    scanf("%d", &num1);

    printf("Digite um numero int: \n");
    scanf("%d", &num2);

    printf("Digite um numero float: \n");
    scanf("%f", &num3);

    printf("Digite uma str: \n");
    scanf(" %s", string);

    int soma = num1 + num2;

    float media = (num1 + num2 + num3) / 3;

    int resultado_booleano = (num1 > num2) && (num3 > CONST_NUM);

    printf("Soma de %d e %d: %d\n", num1, num2, soma);
    printf("A media foi: %.2f\n", media);
    printf("Resultado da operacao boolena: %d\n", resultado_booleano);

    printf("Valores do vetor %d, %d, %d\n", vetor[0], vetor[1], vetor[2]);

    printf("Elementos matriz: %d,  %d,  %d,  %d\n", matriz[0][0], matriz[0][1], matriz[1][0], matriz[1][1]);

    printf("Valor de num1: %d\n",*ptr_num1);
    printf("Endereço de num1: %p\n", ptr_num1);
    printf("Endereço str: %p\n", (void*)&string);
    
    printf("\n");
    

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
