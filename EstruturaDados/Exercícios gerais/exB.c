/*
B) A prefeitura de uma cidade fez uma pesquisa entre seus habitantes, coletando dados sobre salário,
idade e número de filhos. Faça um programa que leia esses dados de 20 pessoas, calcule e mostre:
- a média de salário da população;
- a média do número de filhos;
- o maior salário;
- o percentual de mulheres com salário superior a R$ 1.000,00.
*/

#include <stdio.h>
#include <stdlib.h>

#define MAX_HABITANTES 20

/* Registro com os dados de cada habitante da pesquisa. */
struct Habitantes
{
    float salario;
    int idade;
    int numFilhos;
    char sexo;
};

/* Soma todos os salários e divide pela quantidade de pessoas. */
float calcularMediaSalario(struct Habitantes habitantes[], int numHabitantes)
{
    float somaSalarios = 0.0f;
    int i;

    for (i = 0; i < numHabitantes; i++)
    {
        somaSalarios += habitantes[i].salario;
    }

    return somaSalarios / numHabitantes;
}

/* Soma o número de filhos de todos e calcula a média (em float). */
float calcularMediaFilhos(struct Habitantes habitantes[], int numHabitantes)
{
    int somaFilhos = 0;
    int i;

    for (i = 0; i < numHabitantes; i++)
    {
        somaFilhos += habitantes[i].numFilhos;
    }

    return (float)somaFilhos / numHabitantes;
}

/* Percorre o vetor e guarda o maior salário encontrado. */
float calcularMaiorSalario(struct Habitantes habitantes[], int numHabitantes)
{
    float maior = habitantes[0].salario;
    int i;

    for (i = 1; i < numHabitantes; i++)
    {
        if (habitantes[i].salario > maior)
        {
            maior = habitantes[i].salario;
        }
    }

    return maior;
}

/* Percentual de mulheres (sexo 'F' ou 'f') com salário maior que R$ 1000. */
float calcularPercentualMulheres(struct Habitantes habitantes[], int numHabitantes)
{
    int numMulheresSalarioAlto = 0;
    int i;

    for (i = 0; i < numHabitantes; i++)
    {
        if ((habitantes[i].sexo == 'F' || habitantes[i].sexo == 'f')
            && habitantes[i].salario > 1000.0f)
        {
            numMulheresSalarioAlto++;
        }
    }

    return (numMulheresSalarioAlto * 100.0f) / numHabitantes;
}

int main(void)
{
    struct Habitantes habitantes[MAX_HABITANTES];
    int numHabitantes = MAX_HABITANTES;
    int i;
    float mediaSalario;
    float mediaFilhos;
    float maiorSalario;
    float percentualMulheres;

    /* Leitura dos 20 habitantes (scanf, não printf). */
    for (i = 0; i < numHabitantes; i++)
    {
        printf("\n--- Habitante %d ---\n", i + 1);

        printf("Digite a idade: ");
        scanf("%d", &habitantes[i].idade);

        printf("Digite o numero de filhos: ");
        scanf("%d", &habitantes[i].numFilhos);

        printf("Digite o sexo (M/F): ");
        scanf(" %c", &habitantes[i].sexo); /* espaço antes de %c ignora o Enter anterior */

        printf("Digite o salario: ");
        scanf("%f", &habitantes[i].salario);
    }

    /* Cálculos só depois de ler todos os dados. */
    mediaSalario = calcularMediaSalario(habitantes, numHabitantes);
    mediaFilhos = calcularMediaFilhos(habitantes, numHabitantes);
    maiorSalario = calcularMaiorSalario(habitantes, numHabitantes);
    percentualMulheres = calcularPercentualMulheres(habitantes, numHabitantes);

    printf("\n===== RESULTADOS =====\n");
    printf("A media de salario da populacao e: %.2f\n", mediaSalario);
    printf("A media de filhos da populacao e: %.2f\n", mediaFilhos);
    printf("O maior salario e: %.2f\n", maiorSalario);
    printf("O percentual de mulheres com salario superior a 1k e: %.2f%%\n", percentualMulheres);

    return 0;
}
