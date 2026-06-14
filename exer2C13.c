#include <stdio.h>




int main() {
    float preco1, preco2;
    char nome[50];

    printf("Informe o nome do produto: ");
    scanf("%49s" , &nome);
       
    printf("Informe o preço do produto no mercado 1: " );
    scanf("%f" , &preco1);

    printf("Informe o preço do produto no mercado 2: " );
    scanf("%f" , &preco2);


    printf("\nProduto: %s", nome);
    printf("\nPreço no mercado 1: %.2f", preco1);
    printf("\nPreço no mercado 2: %.2f", preco2);

    return 0;
}
