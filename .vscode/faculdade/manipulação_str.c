#include <stdio.h>
#include <string.h>
#include <math.h>

int main(){

    char str1[15] = "Hello";
    char str2[20] = "World";

    printf("Tamanho da str1: %zu\n", strlen(str1));
    printf("O caractere existe nas duas strs: %s\n", strcmp(str1, str2));
};