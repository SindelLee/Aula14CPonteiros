//Aula 14 Ex2 mostrando os produtos
#include <stdio.h>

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


    // Mostra os dados
    printf("\nNome do produto: %s\n", nome);
    printf("Preco no supermercado 1: R$ %.2f\n", preco1);
    printf("Preco no supermercado 2: R$ %.2f\n", preco2);

    return 0;
}