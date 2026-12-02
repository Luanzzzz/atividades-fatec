/*
Para a fila, usaremos referências para o primeiro e o último nó:
typedef struct No {
    int valor;
    struct No *prox;
} No;

typedef struct {
    No *inicio;
    No *fim;
} Fila;


Implemente:
int enqueue(Fila *fila, int valor);
int dequeue(Fila *fila, int *valor_removido);
int peek(const Fila *fila, int *valor_inicio);
void liberar_fila(Fila *fila);


Adote o mesmo padrão de retorno do exercício anterior. Inicialize inicio e fim com NULL.
Testes obrigatórios
Operação	Fila (início → fim)
enqueue(10)	10
enqueue(20)	10, 20
enqueue(30)	10, 20, 30
dequeue()	20, 30 — remove 10
peek()	Retorna 20
dequeue()	30 — remove 20
dequeue()	Vazia — remove 30
dequeue()	Retorna 0

Atenção ao caso extremo: quando o último elemento for removido, tanto inicio quanto fim deverão ficar NULL.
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

int dequeue(Fila *fila, int *valor_removido)
{
    if (fila->inicio == NULL) // Fila vazia
    {
        return 0; // Falha
    }

    No *remover = fila->inicio;
    *valor_removido = remover->valor;
    fila->inicio = remover->prox;

    if (fila->inicio == NULL) // Último elemento removido
    {
        fila->fim = NULL;
    }

    free(remover);
    return 1; // Sucesso
}

int peek(const Fila *fila, int *valor_inicio)
{
    if (fila->inicio == NULL) // Fila vazia
    {
        return 0; // Falha
    }

    *valor_inicio = fila->inicio->valor;
    return 1; // Sucesso
}

void liberar_fila(Fila *fila)
{
    while (fila->inicio != NULL)
    {
        No *remover = fila->inicio;
        fila->inicio = remover->prox;
        free(remover);
    }

    fila->fim = NULL; // Fila agora está vazia
}

int main()
{
    Fila fila = {NULL, NULL};
    int valor;

    // Testes obrigatórios
    enqueue(&fila, 10);
    enqueue(&fila, 20);
    enqueue(&fila, 30);

    dequeue(&fila, &valor); // remove 10
    peek(&fila, &valor); // retorna 20
    dequeue(&fila, &valor); // remove 20
    dequeue(&fila, &valor); // remove 30
    dequeue(&fila, &valor); // retorna 0 (vazia)

    liberar_fila(&fila);
    return 0;
}