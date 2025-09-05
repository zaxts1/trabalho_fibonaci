#include <string.h>
#include <stdio.h>
#include <math.h>

void movetorre (int n, char origem, char destino, char intermedio){
    if (n == 1){
        printf("Mova o disco de %c para %c\n", origem, destino);
        return;
    }

    movetorre(n - 1, origem, intermedio, destino);
    printf("Mova disco de %c para %c\n", origem, destino);

    movetorre(n-1,intermedio, destino, origem);

}


int main (){

    movetorre(4,'A', 'C', 'B');



    printf("Fim do programa\n");
    return 0;
};