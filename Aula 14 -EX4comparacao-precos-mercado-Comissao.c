// Ex1 3.0 mercados comissao preco aaaa
#include <stdio.h>

// Funcao que aumenta os precos em 10%
void comissao(float *preco1, float *preco2) {
    
    // Aumenta 10% no preco 1 ponteiro
    *preco1 = *preco1 * 1.10;

    // Aumenta 10% no preco 2 pointeiro
    *preco2 = *preco2 * 1.10;
}

int main() {
    char nome[50];
    float preco1, preco2;


    // Recebe o nome do produto
    printf("Digite o nome do produto: ");
    scanf("%s", nome);


    // Recebe o preco no supermercado 1
    printf("Digite o preco do supermercado 1: ");
    scanf("%f", &preco1);


    // Recebe o preco no supermercado 2
    printf("Digite o preco do supermercado 2: ");
    scanf("%f", &preco2);


    // Chama a funcao para aumentar os precos em 10%
    comissao(&preco1, &preco2);


    // Mostra os valores atualizados
    printf("\nNome do produto: %s\n", nome);
    printf("Preco no supermercado 1 com aumento: R$ %.2f\n", preco1);
    printf("Preco no supermercado 2 com aumento: R$ %.2f\n", preco2);

    return 0;
}