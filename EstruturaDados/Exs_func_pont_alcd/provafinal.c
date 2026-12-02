/*
7 - Problema final - Estilo prova

criar um programa que:
1- perguntar quantas notas serão cadastradas inicalmente e alocar dinamicamene em um vettor float
2- ler as notas
3- perguntar quantas novas notas deseja adicionar
4- aumentar o vetor usando ralloc()
5- ler somente as novas notas
6- calcular a media usando uma função
7- mostrar todas as notas e a media
8- liberar a memoria

a função obrigatória é:
void calcularMedia(float *notas, int quantidade, float *media);

para o realloc, use uma estrategia segura com ponteiro temporario
*/

#include <stdio.h>
#include <stdlib.h>

// função que calcula a media das notas
void calcularMedia(float *notas, int quantidade, float *media)
{
    float soma = 0;

    // cálculo da media das notas
    for (int i = 0; i < quantidade; i++){
        
        // soma das notas
        soma += notas[i];
        *media = soma / quantidade;
    }
    // exibição da media
    printf("Media: %.2f\n", *media);
}

int main()
{
    
    int quantidade, novaQuantidade;
    float *notas, media;

    // leitura da quantidade de notas
    printf("Digite a quantidade de notas: ");
    scanf("%d", &quantidade);

    // alocação de memória para as notas
    notas = malloc(quantidade * sizeof(float));
    // verificação da alocação
    if (notas == NULL)
    {
        printf("Erro de alocação de memoria");
        return 1;
    }

    // leitura das notas
    printf("Digite as notas: ");

    // leitura das notas
    for (int i = 0; i < quantidade; i++)
    {
        scanf("%f", &notas[i]);
        printf("Nota %d: %.2f\n", i + 1, notas[i]);
    }

    // leitura da quantidade de novas notas
    printf("Digite quantas novas notas deseja adicionar: ");
    scanf("%d", &novaQuantidade);

    // aumento do vetor usando realloc
    // estrategia segura com ponteiro temporario
    float *novaNotas = realloc(notas, (quantidade + novaQuantidade) * sizeof(float));

    // verificação da alocação
    if (novaNotas == NULL)
    {
        printf("Erro de alocação de memoria");
        free(notas);
        return 1;
    }

    // atualização do vetor
    notas = novaNotas;

    // leitura das novas notas
    printf("Digite as novas notas: ");
    
    // leitura das novas notas
    for (int i = quantidade; i < (quantidade + novaQuantidade); i++)
    {
        scanf("%f", &notas[i]);
        printf("Nota %d: %.2f\n", i + 1, notas[i]);
    }

    // cálculo da media
    calcularMedia(notas, quantidade + novaQuantidade, media);

    free(notas);
    return 0;
}