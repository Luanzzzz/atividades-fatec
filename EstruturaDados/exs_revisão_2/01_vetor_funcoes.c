/*
vetor + funções
Uma empresa registrou as vendas realizadas por 10 vendedores durante um dia.
Faça um programa que leia os 10 valores e utilize funções separadas para:
float calcularMedia(float vendas[], int tamanho);
float maiorVenda(float vendas[], int tamanho);
int contarAcimaMedia(float vendas[], int tamanho, float media);
Ao final mostre:
Média das vendas
Maior venda
Quantidade de vendedores acima da média
Restrição
As funções não podem ler valores do teclado.
A leitura deve acontecer na main().
*/

#include <stdio.h>
#include <stdlib.h>

#define TAMANHO 10

float calcularMedia(float vendas[], int tamanho)
{
    // Soma todas as vendas para calcular a media aritmetica.
    float soma = 0.0;

    for (int i = 0; i < tamanho; i++)
    {
        soma += vendas[i];
    }
    return soma / tamanho;
}

float maiorVenda(float vendas[], int tamanho)
{
    // Compara as vendas e retorna o maior valor.
    float maior = vendas[0];

    for (int i = 1; i < tamanho; i++)
    {
        if (vendas[i] > maior)
        {
            maior = vendas[i];
        }
    }
    return maior;
}

int contarAcimaMedia(float vendas[], int tamanho, float media)
{
    // Conta quantas vendas estao acima da media.
    int contador = 0;

    for (int i = 0; i < tamanho; i++)
    {
        if (vendas[i] > media)
        {
            contador++;
        }
    }
    return contador;
}

int main()
{
    // Vetor que armazena as vendas dos dez vendedores.
    float vendas[TAMANHO];

    printf("Digite as vendas dos 10 vendedores:\n");

    // Entrada dos valores na funcao main.
    for (int i = 0; i < TAMANHO; i++)
    {
        printf("Vendedor %d: ", i + 1);
        scanf("%f", &vendas[i]);
    }

    float media = calcularMedia(vendas, TAMANHO);
    // Processamento dos resultados por funcoes separadas.

    float maior = maiorVenda(vendas, TAMANHO);

    int acimaMedia = contarAcimaMedia(vendas, TAMANHO, media);

    // Saida dos resultados calculados.
    printf("\nMedia das vendas: %.2f\n", media);
    printf("Maior venda: %.2f\n", maior);
    printf("Quantidade de vendedores acima da media: %d\n", acimaMedia);

    return 0;
}