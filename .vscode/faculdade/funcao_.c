#include <stdio.h>
#include <math.h>

void funcao(int x, int y){
    x= x +1;
    y = y+1;

};


int main(){
    int a = 3, b = 5;

    funcao (a,b);

    printf("a: %d, b: %d", a, b);
    return 0;
};
