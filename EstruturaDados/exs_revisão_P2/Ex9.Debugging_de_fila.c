/*
Considere a implementação abaixo:
int dequeue(Fila *fila, int *valor)
{
    if (fila->inicio == NULL)
        return 0;

    No *aux = fila->inicio;

    free(aux);

    *valor = aux->valor;
    fila->inicio = aux->prox;

    return 1;
}


O código contém problemas de gerenciamento de memória e manutenção da estrutura.

Sua tarefa é identificar os problemas, explicar suas consequências e escrever uma versão corrigida da função.

A implementação corrigida também deverá funcionar ao remover o último nó da fila.

Não basta fazer o programa parar de apresentar erros: preserve a estrutura válida após cada operação.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No *prox;
} No;

typedef struct {
    No *inicio;
    No *fim;
} Fila;


int enqueue(Fila *fila, int valor)
{
    No *novo_no = (No *)malloc(sizeof *novo_no);
    if (novo_no == NULL)
    {
        return 0; // Falha na alocação
    }

    novo_no->valor = valor;
    novo_no->prox = NULL;

    if (fila->fim == NULL) // Fila vazia
    {
        fila->inicio = novo_no;
        fila->fim = novo_no;
    }
    else
    {
        fila->fim->prox = novo_no;
        fila->fim = novo_no;
    }

    return 1; // Sucesso
}

int dequeue(Fila *fila, int *valor)
{
    if (fila->inicio == NULL) // Fila vazia
    {
        return 0; // Falha
    }

    No *remover = fila->inicio;
    *valor = remover->valor; // Armazena o valor antes de liberar a memória
    fila->inicio = remover->prox;

    if (fila->inicio == NULL) // Último elemento removido
    {
        fila->fim = NULL; // Atualiza o fim da fila para NULL
    }

    free(remover); // Libera a memória do nó removido
    return 1; // Sucesso
}

void exibir_fila(const Fila *fila)
{
    if (fila->inicio == NULL)
    {
        printf("Fila vazia\n");
        return;
    }

    No *atual = fila->inicio;
    while (atual != NULL)
    {
        printf("%d -> ", atual->valor);
        atual = atual->prox;
    }
    printf("NULL\n");
}

int main()
{
    Fila fila = {NULL, NULL};
    int valor;

    // Testes conforme especificado
    exibir_fila(&fila); // Fila vazia

    enqueue(&fila, 10);
    exibir_fila(&fila); // 10 -> NULL

    enqueue(&fila, 20);
    exibir_fila(&fila); // 10 -> 20 -> NULL

    enqueue(&fila, 30);
    exibir_fila(&fila); // 10 -> 20 -> 30 -> NULL

    dequeue(&fila, &valor);
    printf("Valor removido: %d\n", valor);
    exibir_fila(&fila); // 20 -> 30 -> NULL

    dequeue(&fila, &valor);
    printf("Valor removido: %d\n", valor);
    exibir_fila(&fila); // 30 -> NULL

    dequeue(&fila, &valor);
    printf("Valor removido: %d\n", valor);
    exibir_fila(&fila); // Fila vazia

    int resultado = dequeue(&fila, &valor);
    if (resultado == 0)
    {
        printf("Remover de fila vazia: Retorna %d\n", resultado);
    }

    enqueue(&fila, 40);
    enqueue(&fila, 50);
    enqueue(&fila, 60);
    exibir_fila(&fila); // 40 -> 50 -> 60 -> NULL

    return 0;
}