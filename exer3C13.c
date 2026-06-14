#include <stdio.h>

void comissao(float *pt_preco1, float *pt_preco2){
    *pt_preco1 = (*pt_preco1) * 1.10;
    *pt_preco2 = (*pt_preco2) * 1.10;

}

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
    printf("\n\nPreço no mercado 1 original: %.2f", preco1);
    printf("\nPreço no mercado 2 original: %.2f", preco2);

    comissao(&preco1 , &preco2);
    printf("\n\nPreço no mercado 1 com 10%% de comissão: %.2f", preco1);
    printf("\nPreço no mercado 2 com 10%% de comissão: %.2f", preco2);


  
    return 0;
}
