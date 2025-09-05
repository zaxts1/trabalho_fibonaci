#include <stdio.h>
#include <string.h>
#include <math.h>



int sequencia_fibonacci(int n){

    if (n <= 1){
        return n;
    }

    else {

        return sequencia_fibonacci(n - 1)   + sequencia_fibonacci(n - 2);
    }


}



int main (){
    int numero;
    printf("Escolha um numero: ");
    scanf("%d",&numero);
    int termo;
    printf("Escolha um termo e veja fibonnaci: ");
    scanf("%d",&termo);

    printf("O termo de fibonacci de %d é %d\n", numero, sequencia_fibonacci(termo));


    return 0;
};