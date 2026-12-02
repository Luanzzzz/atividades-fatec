/*
Uma aplicação armazena identificadores inteiros em uma lista simplesmente encadeada. Devido a um problema no cadastro, alguns identificadores foram inseridos mais de uma vez.

Desenvolva uma função que percorra a lista e remova todas as ocorrências repetidas, mantendo somente a primeira ocorrência de cada valor.

A função deve retornar a quantidade de nós removidos.
Exemplos
Lista original	Lista após remoção	Removidos
5 → 2 → 5 → 3 → 2 → 8	5 → 2 → 3 → 8	2
7 → 7 → 7	7	2
1 → 2 → 3	1 → 2 → 3	0
4 → 4 → 5 → 4 → 5	4 → 5	3

Não utilize arrays auxiliares nem bibliotecas de estruturas de dados.

Os nós removidos devem ser liberados com free(). Preserve a ordem dos elementos restantes.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No *prox;
} No;

typedef struct {
    No *inicio;
} Lista;

int inicializarLista(Lista *l) {
    l->inicio = NULL;
    return 1; // Sucesso
}

int adicionarElemento(Lista *l, int valor) {
    No *novoNo = (No *)malloc(sizeof(No));
    No *ultimo;

    if (novoNo == NULL) {
        return 0; // Falha na alocação
    }

    novoNo->valor = valor;
    novoNo->prox = NULL;

    if (l->inicio == NULL) {
        l->inicio = novoNo;
    } else {
        ultimo = l->inicio;
        while (ultimo->prox != NULL) {
            ultimo = ultimo->prox;
        }
        ultimo->prox = novoNo;
    }

    return 1; // Sucesso
}

int removerDuplicados(Lista *l)
{
    if (l->inicio == NULL)
    {
        return 0; // Lista vazia, nada a remover
    }

    No *atual = l->inicio;
    int removidos = 0;

    while (atual != NULL)
    {
        No *verificador = atual;
        while (verificador->prox != NULL)
        {
            if (verificador->prox->valor == atual->valor)
            {
                No *noARemover = verificador->prox;
                verificador->prox = verificador->prox->prox;
                free(noARemover);
                removidos++;
            }
            else
            {
                verificador = verificador->prox;
            }
        }
        atual = atual->prox;
    }
    return removidos;
}

void imprimirLista(const Lista *l)
{
    No *atual = l->inicio;
    if (atual == NULL)
    {
        printf("Lista vazia.\n");
        return;
    }

    printf("Elementos na lista:\n");
    while (atual != NULL)
    {
        printf("%d ", atual->valor);
        atual = atual->prox;
    }
    printf("\n");
}

int liberarLista(Lista *l)
{
    No *atual = l->inicio;
    while (atual != NULL)
    {
        No *temp = atual;
        atual = atual->prox;
        free(temp);
    }
    l->inicio = NULL;
    return 1; // Sucesso
}

int main()
{
    Lista lista;
    inicializarLista(&lista);

    // Adicionando elementos à lista
    if (!adicionarElemento(&lista, 5) ||
        !adicionarElemento(&lista, 2) ||
        !adicionarElemento(&lista, 5) ||
        !adicionarElemento(&lista, 3) ||
        !adicionarElemento(&lista, 2) ||
        !adicionarElemento(&lista, 8))
    {
        fprintf(stderr, "Erro: nao foi possivel adicionar um elemento.\n");
        liberarLista(&lista);
        return EXIT_FAILURE;
    }

    printf("Lista original:\n");
    imprimirLista(&lista);

    int removidos = removerDuplicados(&lista);
    printf("Quantidade de nós removidos: %d\n", removidos);

    printf("Lista após remoção de duplicados:\n");
    imprimirLista(&lista);

    liberarLista(&lista);
    return 0;
}