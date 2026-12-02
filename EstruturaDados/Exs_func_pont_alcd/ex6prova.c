/*
6. Implementação - função que retorna memoria dinamica
criar uma func:
int *criarVetor(int tamanho, int valorInicial);
A função deverá:
- alocar dinamicamente tamanho inteiros
- verificar a alocação
- prencher todas as posições com valorInicial
- retornar o endereço do vetor

exemplo:
p = criarVetor(5, 7);
deve reproduzir conceitualmente:
7 7 7 7 7

na main() mostre os elementos e depois libere corretamente a memoria
*/

#include <stdio.h>
#include <stdlib.h>

// função que cria um vetor dinamicamente
int *criarVetor(int tamanho, int valorInicial)
{
    // alocação dinâmica de memória para o vetor
    int *vetor = malloc(tamanho * sizeof(int));

    // verificação da alocação
    if (vetor == NULL)
    {
        printf("Erro de alocação de memoria");
        return NULL;
    }

    // preenchimento do vetor com o valor inicial
    for (int i = 0; i < tamanho; i++)
    {
        vetor[i] = valorInicial;
    }
    
    return vetor;
}

int main()
{
    int tamanho, valorInicial, *vetor;

    // leitura do tamanho do vetor
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &tamanho);

    // leitura do valor inicial
    printf("Digite o valor inicial: ");
    scanf("%d", &valorInicial);

    // criação do vetor
    vetor = criarVetor(tamanho, valorInicial);
    if (vetor == NULL)
    {
        printf("Erro de alocação de memmoria");
    }

    // exibição dos elementos do vetor
    printf("Elementos do vetor: ");
    for (int i = 0; i < tamanho; i++)
    {
        printf("%d ", vetor[i]);
    }

    printf("\n");

    // liberação da memória
    free(vetor);
    return 0;
}