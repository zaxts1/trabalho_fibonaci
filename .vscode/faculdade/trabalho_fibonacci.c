#include <math.h>
#include <stdio.h>
#include <string.h>
#include <time.h>


int fib_simples(int n){

    if (n <=1){
        return n;
    }else{

        return fib_simples(n - 1) + fib_simples(n - 2);
    }
}


int fib_cauda (int n, int a, int b){

    if (n == 0){
        return a;
    }else{
        return fib_cauda(n-1, b, a + b);
    }

}







int main(){
    
    clock_t  inicio, fim;
    double tempo;


    int num ;
    printf("Informe um num int: ");
    scanf("%d", &num);
    
    inicio = clock();
    int resultado_fib_simples = fib_simples(num);
    fim = clock();
    tempo = ((double)(fim - inicio)) / CLOCKS_PER_SEC;

    printf("Fibonacci de %d = %d, tempo = %f segundos\n", num, resultado_fib_simples, tempo);

    inicio = clock();
    int resultado_fib_cauda = fib_cauda(num, 0, 1);
    fim = clock();
    tempo = ((double)(fim - inicio)) / CLOCKS_PER_SEC;

    printf("Cauda Fibonacci de %d = %d, tempo = %f\n", num, resultado_fib_cauda, tempo);





    return 0;
};