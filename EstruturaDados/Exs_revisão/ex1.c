/*
Modularização + vetor + passagem por referência — 0,5
Desenvolva um programa em C que leia 6 números inteiros e os armazene em um vetor.
Crie obrigatoriamente a função:
void analisar(int vetor[], int tamanho, int *maior, int *menor, float *media);
Essa função deve percorrer o vetor e devolver, por meio dos ponteiros:
- o maior valor;
- o menor valor;
- a média dos valores.
A função main() deve:
- declarar o vetor;
- ler os 6 números;
- chamar analisar();
- exibir maior, menor e média.
*/

#include <stdio.h>

// Analisa o vetor e devolve o maior, o menor e a média dos valores.
// Os ponteiros permitem alterar, dentro desta função, variáveis da main.
void analisar(int vetor[], int tamanho, int *maior, int *menor, float *media)
{
    int i; // Índice usado para percorrer o vetor.

    // Começamos usando o primeiro elemento como maior e menor valor.
    *maior = vetor[0];
    *menor = vetor[0];
    int soma = 0; // Acumula a soma de todos os valores do vetor.

    // Percorre todas as posições do vetor.
    for (i = 0; i < tamanho; i++)
    {
        // Atualiza o maior valor quando encontra um número maior.
        if (vetor[i] > *maior)
        {
            *maior = vetor[i];

        }

        // Atualiza o menor valor quando encontra um número menor.
        if (vetor[i] < *menor)
        {
            *menor = vetor[i];
        }

        // Adiciona o valor atual à soma total.
        soma += vetor[i];
    }

    // A conversão para float permite calcular a média com casas decimais.
    *media = (float)soma / tamanho;
}

int main()
{
    int vetor[6];       // Armazena os 6 números informados pelo usuário.
    int maior, menor;   // Receberão o maior e o menor valor.
    float media;        // Receberá a média dos valores.

    // Solicita os números que serão armazenados no vetor.
    printf("Digite 6 numeros inteiros: \n");

    // Lê os 6 números e coloca cada um em uma posição do vetor.
    for (int i = 0; i < 6; i++)
    {
        printf("Numero %d: ", i + 1);
        scanf("%d", &vetor[i]);

    }

    // Envia o vetor e os endereços das variáveis que receberão os resultados.
    analisar(vetor, 6, &maior, &menor, &media);

    // Exibe os resultados calculados pela função analisar.
    printf("Maior valor: %d\n", maior);
    printf("Menor valor: %d\n", menor);
    printf("Media dos valores: %.2f\n", media);

    // Encerra o programa informando que tudo terminou corretamente.
    return 0;
}
