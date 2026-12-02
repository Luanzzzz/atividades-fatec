/*
Implemente uma pilha de números inteiros usando nós encadeados.
Desenvolva estas funções:
int push(No **topo, int valor);
int pop(No **topo, int *valor_removido);
int peek(const No *topo, int *valor_topo);
void liberar_pilha(No **topo);


Requisitos: push deve retornar 1 em caso de sucesso e 0 em caso de falha de alocação. pop deve remover o topo e gravar o valor removido no parâmetro de saída, retornando 1 quando conseguir remover e 0 quando a pilha estiver vazia. peek consulta sem remover, utilizando o mesmo padrão de retorno. Considere os ponteiros de saída válidos.
Testes obrigatórios
Operação	Pilha (base → topo)
push(10)	10
push(20)	10, 20
push(30)	10, 20, 30
pop()	10, 20 — remove 30
peek()	Retorna 20, sem remover
pop()	10 — remove 20
pop()	Vazia — remove 10
pop()	Retorna 0

Desafio: implemente push, pop e peek em O(1).
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct no {
    int valor;
    struct no *proximo;
} No;

int push(No **topo, int valor)
{
    No *novo_no = (No *)malloc(sizeof *novo_no);
    if (novo_no == NULL)
    {
        return 0; // Falha na alocação
    }

    novo_no->valor = valor;
    novo_no->proximo = *topo;
    *topo = novo_no;

    return 1; // Sucesso
}

int pop(No **topo, int *valor_removido)
{
    if (*topo == NULL)
    {
        return 0; // Pilha vazia
    }

    No *remover = *topo;
    *valor_removido = remover->valor;
    *topo = remover->proximo;
    free(remover);


    return 1; // Sucesso
}

int peek(const No *topo, int *valor_topo)
{
    if (topo == NULL)
    {
        return 0; // Pilha vazia
    }

    *valor_topo = topo->valor;
    return 1; // Sucesso
}

void liberar_pilha(No **topo)
{
    while (*topo != NULL)
    {
        No *remover = *topo;
        *topo = remover->proximo;
        free(remover);
    }

    *topo = NULL;
}

int main()
{
    No *topo = NULL;
    int valor;

    // Testes conforme especificado
    push(&topo, 10);
    push(&topo, 20);
    push(&topo, 30);

    pop(&topo, &valor); // Remove 30
    printf("Pop: %d\n", valor);

    peek(topo, &valor); // Consulta o topo (20)
    printf("Peek: %d\n", valor);

    pop(&topo, &valor); // Remove 20
    printf("Pop: %d\n", valor);

    pop(&topo, &valor); // Remove 10
    printf("Pop: %d\n", valor);

    int resultado = pop(&topo, &valor); // Pilha vazia
    if (resultado == 0)
    {
        printf("Pilha vazia\n");
    }

    liberar_pilha(&topo); // Libera a pilha

    return 0;
}