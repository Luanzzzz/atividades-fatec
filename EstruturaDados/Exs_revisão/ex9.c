/*
Ex9 — Ponteiros + alocação dinâmica — 🟠 Desafiador. Uma pesquisa deseja armazenar salários de uma quantidade de pessoas que só será conhecida durante a execução. Leia inicialmente a quantidade n, aloque dinamicamente um vetor de float e leia os salários. Depois pergunte quantas novas pessoas serão adicionadas, aumente o vetor com realloc() e leia apenas os novos salários. Ao final, mostre todos os salários, a média salarial, o maior salário e quantas pessoas possuem salário abaixo da média. Use obrigatoriamente malloc(), realloc() e free(), verificando NULL. No realloc(), utilize um ponteiro temporário para não perder o endereço original caso a realocação falhe. Os cálculos devem ficar em funções, e pelo menos uma delas deve utilizar passagem por referência.
*/

#include <stdio.h>
#include <stdlib.h>

void lerSalarios(float vetor[], int tamanho)
{
    for (int i = 0; i < tamanho; i++)
    {
        printf("Salario da pessoa %d: ", i + 1);
        scanf("%f", &vetor[i]);
    }
}

void calcularMedia(float vetor[], int tamanho, float *media, float *maiorSalario, int *abaixoMedia)
{
    float soma = 0.0;
    *maiorSalario = vetor[0];
    *abaixoMedia = 0;

    for (int i = 0; i < tamanho; i++)
    {
        soma += vetor[i];

        if (vetor[i] > *maiorSalario)
        {
            *maiorSalario = vetor[i];
        }

    }

    *media = soma / tamanho;

    for (int i = 0; i < tamanho; i++)
    {
        if (vetor[i] < *media)
        {
            *abaixoMedia += 1;
        }
    }
}

int main()
{
    float *salarios = NULL;
    int n, novosValores;
    int tamanhoTotal;
    float media, maiorSalario;
    int abaixoMedia, opcao;

    printf("Quantidade de pessoas a serem cadastradas: ");
    scanf("%d", &n);

    salarios = (float *)malloc(n * sizeof(float));

    if (salarios == NULL)
    {
        printf("Erro na alocacao de memoria\n");
        return 1;
    }

    lerSalarios(salarios, n);

    printf("Deseja adicionar mais pessoas? (1- Sim / 0- Nao): ");
    scanf("%d", &opcao);

    if (opcao == 1)
    {
        printf("Quantas novas pessoas deseja adicionar? ");
        scanf("%d", &novosValores);

        float *temp = (float *)realloc(salarios, (n + novosValores) * sizeof(float));

        if (temp == NULL)
        {
            printf("Erro na alocacao de memoria\n");
            free(salarios);
            return 1;
        }
        
        salarios = temp;
        lerSalarios(salarios + n, novosValores);

        tamanhoTotal = n + novosValores;
        
    }else
    {
        tamanhoTotal = n;
    }

    calcularMedia(salarios, tamanhoTotal, &media, &maiorSalario, &abaixoMedia);

    printf("Todos os salarios cadastrados: \n");
    for (int i = 0; i < tamanhoTotal; i++)
    {
        printf("%.2f\n", salarios[i]);
    }

    printf("Media salarial: %.2f\n", media);
    printf("Maior salario: %.2f\n", maiorSalario);
    printf("Quantidade de pessoas com salario abaixo da media: %d\n", abaixoMedia);

    free(salarios);
    return 0;
}