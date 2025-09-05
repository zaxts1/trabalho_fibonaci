#include <math.h>
#include <stdio.h>
#include <string.h>

int main(){
    int x = 1;
    int y = 2;
    int z = 3;

    if (z > y & y > x)
    {
        printf("z é maior que x e y\n");
    }
    else
    {
        printf("Pular\n");
    }

    if (x == y | x == z)
    {
        printf("X é igual a y ou z\n");
    }
    else
    {
        printf("X não é igual a nenhum outro parâmetro.");
    }

    if (!(x > y))
    {
        printf("X não é maior que Y\n");
    }

    else
    {
        printf("X eh maior que y\n");
    }

    return 0;
};