/*
Desenvolva uma lista simplesmente encadeada circular que armazene números inteiros.

Implemente:
int inserir_inicio(No **inicio, int valor);

void exibir_lista(const No *inicio);

int remover_inicio(No **inicio);

void liberar_lista(No **inicio);


Regras
A lista deve manter a propriedade circular: quando não estiver vazia, o último nó deve apontar para o primeiro.
Teste	Resultado esperado
Exibir lista vazia	Mensagem de lista vazia
Inserir 10	10 → (volta ao 10)
Inserir 20	20 → 10 → (volta ao 20)
Inserir 30	30 → 20 → 10 → (volta ao 30)
Remover primeiro	20 → 10 → (volta ao 20)
Remover novamente	10 → (volta ao 10)
Remover último elemento	inicio == NULL
Remover de lista vazia	Retorna 0

Atenção: while (atual != NULL) não é suficiente para percorrer uma lista circular não vazia.

Você precisa encontrar uma condição que permita reconhecer quando o percurso retornou ao primeiro nó.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct no {
    int valor;
    struct no *proximo;
} No;

int inserir_inicio(No **inicio, int valor)
{
    No *novo_no = (No *)malloc(sizeof *novo_no);
    if (novo_no == NULL) 
    {
        return 0; // Falha na alocação
    }
    
    novo_no->valor = valor;
    
    if (*inicio == NULL) 
    {
        novo_no->proximo = novo_no; // Aponta para si mesmo
        *inicio = novo_no;
    } 
    else 
    {
        No *ultimo = *inicio;
        while (ultimo->proximo != *inicio) 
        {
            ultimo = ultimo->proximo; // Encontrar o último nó
        }
        novo_no->proximo = *inicio;
        ultimo->proximo = novo_no;
        *inicio = novo_no; // Atualiza o início da lista
    }
    
    return 1; // Sucesso
}

void exibir_lista(const No *inicio)
{
    if (inicio == NULL)
    {
        printf("Lista vazia\n");
        return;
    }

    const No *atual = inicio;
    do
    {
        printf("%d -> ", atual->valor);
        atual = atual->proximo;
    }
    while (atual != inicio);
    printf("(volta ao %d)\n", inicio->valor);
}

int remover_inicio(No **inicio)
{
    if (*inicio == NULL)
    {
        return 0; // Lista vazia, nada a remover
    }

    No *remover = *inicio;

    if (remover->proximo == remover)
    {
        *inicio = NULL;
    }
    else
    {

        No *ultimo = *inicio;
        while (ultimo->proximo != *inicio)
        {
            ultimo = ultimo->proximo; // Encontrar o último nó
        }

        *inicio = remover->proximo; // Atualiza o início da lista
        ultimo->proximo = *inicio; // Atualiza o último nó para apontar para o novo início
    }

    free(remover); // Libera a memória do nó removido
    return 1; // Sucesso
}

void liberar_lista(No **inicio)
{
    if (*inicio == NULL)
    {
        return; // Lista já está vazia
    }

    No *primeiro = *inicio;
    No *atual = primeiro->proximo;

    while (atual != primeiro)
    {
        No *proximo_no = atual->proximo;
        free(atual);
        atual = proximo_no;
    }

    free(primeiro);
    *inicio = NULL; // Lista agora está vazia
}

int main()
{
    No *inicio = NULL;
    
    // Testes conforme especificado
    exibir_lista(inicio); // Lista vazia

    inserir_inicio(&inicio, 10);
    exibir_lista(inicio); // 10 → (volta ao 10)

    inserir_inicio(&inicio, 20);
    exibir_lista(inicio); // 20 → 10 → (volta ao 20)

    inserir_inicio(&inicio, 30);
    exibir_lista(inicio); // 30 → 20 → 10 → (volta ao 30)

    remover_inicio(&inicio);
    exibir_lista(inicio); // 20 → 10 → (volta ao 20)

    remover_inicio(&inicio);
    exibir_lista(inicio); // 10 → (volta ao 10)

    remover_inicio(&inicio);
    exibir_lista(inicio); // Lista vazia

    int resultado = remover_inicio(&inicio);
    if (resultado == 0)
    {
        printf("Remover de lista vazia: Retorna %d\n", resultado);
    }

    inserir_inicio(&inicio, 10);
    inserir_inicio(&inicio, 20);
    inserir_inicio(&inicio, 30);
    liberar_lista(&inicio);

    if (inicio == NULL)
    {
        printf("Lista circular não vazia liberada com sucesso\n");
    }

    return 0;
}