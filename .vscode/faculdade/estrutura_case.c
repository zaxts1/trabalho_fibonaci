#include <string.h>
#include <stdio.h>
#include <math.h>

int main (){

    int tipo_produto = 2;
    float preco = 100.0;
    float desconto;

    switch (tipo_produto)
    {
        case 1:
            desconto = preco * 0.1;// 10% desconto produto tipo 1
            break;
        case 2:
            desconto = preco * 0.2;// 20% desconto produto tipo 2
            break;
        
        case 3:
            desconto = preco * 0.3; //  30% desconto produto tipo 3
            break;
        
        case 4:
            desconto = preco * 0.4; // 40% desconto produto tipo 4
            break;
        default:
            desconto = 0;
    };
    float subtraindo_preco = preco - desconto;

    printf("Seu total era de: %.2f e agora você teve desconto de: %.2f, o total ficou %.2f", preco, desconto, subtraindo_preco);

};