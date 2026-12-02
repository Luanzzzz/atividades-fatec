/*
Ex7 — Modularização + vetores — 🟡 Intermediário. Uma empresa realizou um teste com 10 candidatos. Faça um programa que leia as notas dos candidatos e armazene-as em um vetor. O programa deve calcular e apresentar a média das notas, a maior nota, a menor nota e a quantidade de candidatos que ficaram com nota acima da média. O programa deve ser obrigatoriamente modularizado. A main() deve ficar responsável apenas por declarar variáveis, ler os dados, chamar as funções e mostrar os resultados; os cálculos devem ser feitos em funções. Pelo menos uma função deve devolver mais de um resultado através de ponteiros. Atenção: para descobrir quem ficou acima da média, primeiro será necessário conhecer a média. Ao terminar, pense também na complexidade do algoritmo.
*/

#include <stdio.h>
#include <stdlib.h>

void lerNotas(float notas[], int tamanho)
{
    for (int i = 0; i < tamanho; i++)
    {
        printf("Digite a nota do candiidato %d: ", i + 1);
        scanf("%f", &notas[i]);
    }
}

void analisarNotas(float notas[], int tamanho, float *media, float *maiorNota, float *menorNota, int *acimaMedia)
{
    float soma = 0.0;
    *maiorNota = notas[0];
    *menorNota = notas[0];
    *acimaMedia = 0;

    for (int i = 0; i < tamanho; i++)
    {
        soma += notas[i];

        if (notas[i] > *maiorNota)
        {
            *maiorNota = notas[i];
        }

        if (notas[i] < *menorNota)
        {
            *menorNota = notas[i];
        
        }

    }

    *media = soma / tamanho;

    for (int i = 0; i < tamanho; i++)
    {
        if (notas[i] > *media)
        {
            *acimaMedia += 1;
        }
    }
}

int main()
{
    float notas[10];
    float media, maiorNota, menorNota;
    int acimaMedia;

    lerNotas(notas, 10);
    analisarNotas(notas, 10, &media, &maiorNota, &menorNota, &acimaMedia);

    printf("Media das notas: %.2f\n", media);
    printf("Maior nota: %.2f\n", maiorNota);
    printf("Menor nota: %.2f\n", menorNota);
    printf("Quantidade de candidatos acima da media: %d\n", acimaMedia);

    return 0;
}