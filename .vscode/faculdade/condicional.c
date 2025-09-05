#include <string.h>
#include <stdio.h>
#include <math.h>

int main ()
{
    float nota1, nota2, media;
    printf("Digite sua nota1: ");
    scanf ("%f", &nota1);

    printf("Digite sua nota2: ");
    scanf("%f", &nota2);

    media = nota1 + nota2 / 2;

    if (media >= 70)
    {
        printf("Voce foi aprovado pois sua media foi maior que 70.\n");
    }

    else if (media >= 40)
    {
        printf("Exame!\n");
    }
    

    else
    {
        printf("Reprovado\n");
    }
    

    printf("A sua media eh: %.2f\n", media);

};


