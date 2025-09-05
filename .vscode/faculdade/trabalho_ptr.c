#include <math.h>
#include <stdio.h>
#include <string.h>


int main(){

    int num, fatorial = 1;

    printf("Digite um numero int positvo: ");
    scanf("%d",&num);

    if (num < 0){
        printf("Numero invalido");
    }else{
        int i = num;
        do{
            fatorial *= i;
            i--;
        }while(i>0);

        printf("O fatorial de %d é : %d\n", num, fatorial);
    }
    

    return 0;

};