#include <math.h>
#include <stdio.h>
#include <string.h>

int main (){

    int matriz [3][3];
    char resp = 'S';

    while (resp == 'S' | resp == 's'){

        printf("**MATRIZ**");

        for (int i = 0; i < 3; i += 1){
            for (int j = 0; j < 3; j += 1){
                scanf("%d", &matriz[i][j]);
            }
            printf("\n");
        }
    
        for (int i = 0; i < 3; i += 1){
            for (int j = 0; j < 3; j += 1){
                printf("%d ", matriz[i][j]);
            }
            printf("\n");
        }



        printf("Deseja continuar? [S/N]\n");
        scanf(" %c\n", &resp);

        if (resp == 'N' | resp == 'n'){
            printf("Fim do programa\n");
            break;
        }

    }


    return 0;
};