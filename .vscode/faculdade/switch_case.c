#include <stdio.h>
#include <math.h>
#include <string.h>

int main(){

    int dia;

    printf("Digite um numero de 1 a 7 para representar um dia da semana: ");
    scanf("%d", &dia);

    switch (dia){
        case 1:
            printf("Hoje é domingo.\n");
            break;
        case 2:
            printf("Hoje é segunda.\n");
            break;
        case 3:
            printf("Hoje é terça.\n");
            break;
        case 4:
            printf("Hoje é quarta.\n");
            break;
        case 5:
            printf("Hoje é quinta.\n");
            break;

        case 6:
            printf("Hoje é sexta\n");
            break;
        case 7:
            printf("Hoje é sabado\n");
            break;
        default:
            printf("Opção invalida\n");
        
        };




    printf("Fim do programa \n");

    return 0;
};