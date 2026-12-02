/*
Implemente o TAD lista circular encadeada simples com as operações necessárias (usando funções) 
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No *proximo;
}No;

No *criarNo (int valor)
{
    No *novoNo = (No*) malloc(sizeof(No));
    if (novoNo == NULL) {
        printf("Erro ao alocar memoria.\n");
        exit(1);
    }

    novoNo->valor = valor;
    novoNo->proximo = NULL;

    return novoNo;
}

No *inserirNo (No *inicio, int valor)
{
    No *novoNo = criarNo(valor);
    if (inicio == NULL) {
        novoNo->proximo = novoNo; // Aponta para si mesmo, formando um ciclo
        return novoNo;
    }

    No *atual = inicio;
    
    while (atual->proximo != inicio) { // Percorre até o último nó
        atual = atual->proximo;
    }

    atual->proximo = novoNo;
    novoNo->proximo = inicio; // Fecha o ciclo
    return inicio;
}

// exibir dados da lista circular
void exibirListaCircular(No *inicio)
{
    // Verifica se a lista está vazia
    if (inicio == NULL) {
        printf("Lista circular vazia.\n");
        return;
    }

    // Percorre a lista circular e exibe os valores
    No *atual = inicio;
    do {
        printf("%d -> ", atual->valor);
        atual = atual->proximo;
    } while (atual != inicio);

    printf("(volta ao início)\n");
}

No *removerNo (No *inicio, int valor)
{
    if (inicio == NULL) {
        printf("Lista circular vazia. Nao ha elementos para remover.\n");
        return NULL;
    }

    No *atual = inicio;
    No *anterior = NULL;

    do {
        if (atual->valor == valor) {
            if (anterior == NULL) { // Removendo o primeiro nó
                
                No *ultimo = inicio;
                while (ultimo->proximo != inicio) {
                    ultimo = ultimo->proximo;
                }
                if (ultimo == inicio) { // Apenas um nó na lista
                    free(inicio);
                    return NULL;

                } else { // Mais de um nó na lista
                    ultimo->proximo = atual->proximo;
                    No *novoInicio = atual->proximo;
                    free(atual);
                    return novoInicio;
                }
            } else { // Removendo um nó que não é o primeiro
                anterior->proximo = atual->proximo;
                free(atual);
                return inicio;
            }
        }
        anterior = atual;
        atual = atual->proximo;

    } while (atual != inicio);
    printf("Elemento %d nao encontrado na lista.\n", valor);
    return inicio;
}

No *removerNoEspecifico(No *inicio, int valorBuscado, int valor)
{
    if (inicio == NULL) {
        printf("Lista circular vazia. Nao ha elementos para remover.\n");
        return NULL;
    }

    No *atual = inicio;
    No *anterior = NULL;

    do {
        if (atual->valor == valorBuscado) {
            // Remover o nó encontrado
            if (anterior == NULL) { // Removendo o primeiro nó
                No *ultimo = inicio;
                while (ultimo->proximo != inicio) {
                    ultimo = ultimo->proximo;
                }
                if (ultimo == inicio) { // Apenas um nó na lista
                    free(inicio);
                    return NULL;
                } else { // Mais de um nó na lista
                    ultimo->proximo = atual->proximo;
                    No *novoInicio = atual->proximo;
                    free(atual);
                    return novoInicio;
                }
            } else { // Removendo um nó que não é o primeiro
                anterior->proximo = atual->proximo;
                free(atual);
                return inicio;
            }
        }
        anterior = atual;
        atual = atual->proximo;

    } while (atual != inicio);
    printf("Elemento %d nao encontrado na lista.\n", valor);
    return inicio;
}

int main()
{
    No *inicio = NULL;

    // Inserindo elementos na lista circular
    inicio = inserirNo(inicio, 10);
    inicio = inserirNo(inicio, 20);
    inicio = inserirNo(inicio, 30);
    inicio = inserirNo(inicio, 40);

    // Exibindo a lista circular
    printf("Lista circular: ");
    exibirListaCircular(inicio);

    // Removendo um elemento da lista circular
    inicio = removerNo(inicio, 20);
    printf("Lista circular apos remover 20: ");
    exibirListaCircular(inicio);

    // Removendo um elemento específico da lista circular
    inicio = removerNoEspecifico(inicio, 30, 0); // O segundo parâmetro não é usado na função
    printf("Lista circular apos remover 30: ");
    exibirListaCircular(inicio);

    // Liberando memória restante
    while (inicio != NULL) {
        inicio = removerNo(inicio, inicio->valor);
    }

    return 0;
}