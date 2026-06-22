//Aula 14 - comparacao precos mercados
#include <stdio.h>

int main() {
    char nome[50];
    float preco1, preco2;

    // Recebe o nome do produto
    printf("Digite o nome do produto: ");
    scanf("%s", nome);


    // Recebe o preco no primeiro supermercado
    printf("Digite o preco do supermercado 1: ");
    scanf("%f", &preco1);


    // Recebe o preco no segundo supermercado
    printf("Digite o preco do supermercado 2: ");
    scanf("%f", &preco2);


    // Mostra o nome do produto
    printf("\nProduto: %s\n", nome);

    // Compara os precos e mostra onde esta mais barato
    if (preco1 < preco2) {
        
        printf("Mais barato no supermercado 1.\n");
    } else if (preco2 < preco1) {
        
        printf("Mais barato no supermercado 2.\n");
    } else {
        
        printf("Os precos sao iguais.\n");
    }

    return 0;
}