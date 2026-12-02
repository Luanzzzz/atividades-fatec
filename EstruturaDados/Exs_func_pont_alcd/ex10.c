/*
Exercico 10 - Função + ponteiros + alocação dinamica
O programa devera:
1- Ler n
2- Aloque dinamicamente um vetor de n inteiros
3- Leia os valores
4- Crie uma função
void analisar(int *vetor, int tamanho, int *maior, int *menor, float *media);
5- A função deve calcular:
. maior valor
. menor valor
. media
6- os tres resultados devem voltar para a main por ponteiros
7- A main mostrara os resultados
8- liberar a memoria
*/

#include <stdio.h>
#include <stdlib.h>

void analisar(int *vetor, int tamanho, int *maior, int *menor, float *media)
{
    // Inicializa maior e menor com o primeiro elemento do vetor
    *maior = vetor[0];
    *menor = vetor[0];
    int soma = 0;

    // Percorre o vetor para encontrar o maior, menor e calcular a soma
    // A função recebe o vetor, seu tamanho e ponteiros para maior, menor e media.
    for (int i = 0; i < tamanho; i++)
    {
        // Atualiza maior e menor se necessario e acumula a soma dos elementos
        if (vetor[i] > *maior)
        {
            *maior = vetor[i];
        }
        if (vetor[i] < *menor)
        {
            *menor = vetor[i];
        }
        soma += vetor[i];
    }

    // Calcula a media e armazena no ponteiro media
    *media = (float)soma / tamanho;
}

int main()
{
    int n, *vetor, maior, menor;
    float media;

    // Le a quantidade de inteiros
    printf("Digite quantos inteiros deseja armazenar: ");
    scanf("%d", &n);

    // Verifica se n é positivo
    if (n <= 0)
    {
        printf("Tamanho invalido\n");
        return 1;
    }

    // Aloca dinamicamente memoria para n inteiros
    vetor = (int *)malloc(n * sizeof(int));

    // Verifica se a alocaçao deu certo
    if (vetor == NULL)
    {
        printf("Erro ao alocar memoria\n");
        return 1;
    }

    // Le os numeros
    printf("Digite os %d numeros:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &vetor[i]);
    }

    // Chama a funçao analisar para calcular
    analisar(vetor, n, &maior, &menor, &media);

    // Mostra os valores
    printf("Maior valor: %d\n", maior);
    printf("Menor valor: %d\n", menor);
    printf("Media: %.2f\n", media);

    free(vetor);
    return 0;
}