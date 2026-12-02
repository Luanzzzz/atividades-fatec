/*
Exercicio 7 - calloc
Um programa que:
1- Pergunte quantos numeros inteiros o usuario deseja armazenar;
2- Aloque dinamicamente essa vetor usando calloc;
3- Verifique se a alocção funcionou
4- Antes de ler qualquer numero, impima todos os elementos do vetor;
5- Depois leia os valors digitados pelo usuario;
6- Impima novamente o vetor
7 Libere a memoria;
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, *p;

    printf("Quantos numeros serao armazenados? ");
    scanf("%d", &n);

    // Alcoa dinamicamente um vetor de n inteiros usando calloc
    // Calloc inicializa todos os elementos do vetor com 0
    p = calloc(n, sizeof(int));

    if (p == NULL)
    {
        printf("Erro de alocacao de memoria\n");
        return 1;
    }

    // Imprime todos os elementos do vetor
    printf("Elementos do vetor (inicializados com 0):\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", p[i]);
    }
    printf("\n");

    // Lê os valores digitados pelo usuário
    printf("Digite os valores:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &p[i]);
    }

    // Imprime novamente o vetor
    printf("Elementos do vetor (após a leitura):\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", p[i]);
    }
    printf("\n");

    // Libera a memória
    free(p);

    return 0;
}