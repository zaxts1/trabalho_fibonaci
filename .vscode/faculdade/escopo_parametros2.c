#include <math.h>
#include <string.h>
#include <stdio.h>

float calcular_salario(float valor_hora, float horas_trabalhadas){

    return valor_hora * horas_trabalhadas;

};


int main(){

    float valor_hora,  horas_trabalhas;
    printf("Informe o valor da hora: \n");
    scanf("%f", &valor_hora);

    printf("Informe a quantidade horas trabalhadas: \n");
    scanf("%f", &horas_trabalhas);

    float resultado = calcular_salario(valor_hora , horas_trabalhas);

    printf("Salario bruto R$: %.2f\n", resultado);

    return 0;
}