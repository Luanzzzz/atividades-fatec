/*
Exercicio 8 - Aumentando um vetor com realloc
Um programa que:
1- Pergunte quantos numeros o usario deseja armazenar inicialmente;
2- aloque o vetor usando malloc();
3- Leia os valores;
4- Pergunte quantos novos elementos o usuario deseja adicionar;
5- Aumentar o vetor usando o realloc();
6- Leia apeans os novos valores
7- Impima o vetor completo
8 - Libere a memoria
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, *p;

    printf("Quantos numeros serao armazenados inicialmente? ");
    scanf("%d", &n);

    // Alocar dinamicamente um vetor de n inteiros usando malloc
    p = malloc(n * sizeof(int));
    if (p == NULL)
    {
        printf("Erro de alocacao de memoria\n");
        return 1;
    }

    // Le os valores iniciais do vetor
    printf("Digite os valores iniciais \n");
    for (int i = 0; i < n; i++)
    {
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &p[i]);


    }

    // Pergunta quantos novos elementos o usuario deseja adicioanr
    printf("Quantos novos numeros deseja adicionar? ");
    int novos;
    scanf("%d", &novos);

    // Aumenta o vetor usando realloc
    p = realloc(p, (n + novos) * sizeof(int));
    if (p == NULL)
    {
        int *temp = realloc(p, n * sizeof(int)); // Tenta restaurar o ponteiro original
        if (temp == NULL)
        {
            printf("Erro de alocacao de memoria\n");
            return 1;
        }else{

            // Se a realocação falhar, mas a restauração do ponteiro original for bem sucedida, podemos continuar usando o vetor original
            p = temp;
            printf("Erro de alocacao de memoria, mas o vetor original foi restaurado\n");
        }
    }

    // Le apenas os novos valores
    printf("Digite os novos valores \n");
    for (int i = n; i < n + novos; i++)
    {
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &p[i]);
    }


    // Imprime o vetor completo
    printf("Os numeros digitados foram: ");

    // Percorre o vetor completo para mostrar os valores armazenados
    // Aqui usamos p[i] sem &, pois queremos ler/imprimir o valor
    for (int i = 0; i < n + novos; i++)
    {
        printf("%d ", p[i]);
    }
    printf("\n");

    free(p);
    return 0;
}
