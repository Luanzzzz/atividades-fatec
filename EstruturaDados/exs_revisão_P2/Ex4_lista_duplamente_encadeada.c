/*
Desenvolva uma lista duplamente encadeada de inteiros que permita inserir elementos no início, remover um elemento pelo valor e exibir a lista nos dois sentidos.

Implemente as seguintes funções:
int inserir_inicio(No **inicio, int valor);

int remover_valor(No **inicio, int valor);

void exibir_direta(const No *inicio);

void exibir_reversa(const No *inicio);

void liberar_lista(No **inicio);

Não precisa implementar menu. Utilize chamadas no main() para testar.
Testes obrigatórios
Teste	Resultado esperado
Inserir 10, 20 e 30 no início	30 ⇄ 20 ⇄ 10
Exibir no sentido direto	30, 20, 10
Exibir no sentido reverso	10, 20, 30
Remover 20	30 ⇄ 10
Remover 30	10
Remover 10	Lista vazia
Remover de lista vazia	Retorna 0

Atenção: na lista dupla, não basta modificar prox. Você precisa manter ant consistente em todas as operações.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct No 
{
    int valor;
    struct No *prox;
    struct No *ant;
} No;

int inserir_inicio(No **inicio, int valor)
{
    No *novo_no = (No *)malloc(sizeof *novo_no);
    if (novo_no == NULL)
    {
        return 0; // Falha na alocação
    }

    novo_no->valor = valor;
    novo_no->prox = *inicio;
    novo_no->ant = NULL;

    if (*inicio != NULL)
    {
        (*inicio)->ant = novo_no; // Atualiza o ponteiro ant do nó atual
    }

    *inicio = novo_no;
    return 1; // Sucesso
}

int remover_valor(No **inicio, int valor)
{
    if (*inicio == NULL)
    {
        return 0;
    }

    No *atual = *inicio;
    
    while (atual != NULL)
    {
        if (atual->valor == valor)
        {
            if (atual->ant != NULL)
            {
                atual->ant->prox = atual->prox; // Atualiza o ponteiro prox do nó anterior
            }
            else
            {
                *inicio = atual->prox; // Atualiza o início da lista
            }

            if (atual->prox != NULL)
            {
                atual->prox->ant = atual->ant; // Atualiza o ponteiro ant do próximo nó
            }

            free(atual); // Libera a memória do nó removido
            return 1; // Sucesso
        }
        atual = atual->prox;
    }
    return 0; // Valor não encontrado
}

void exibir_direta(const No *inicio)
{
    const No *atual = inicio;
    if (atual == NULL)
    {
        printf("Lista vazia\n");
        return;
    }

    while (atual != NULL)
    {
        printf("%d ", atual->valor);
        atual = atual->prox;
    }
    printf("\n");
}

void exibir_reversa(const No *inicio)
{
    const No *atual = inicio;
    if (atual == NULL)
    {
        printf("Lista vazia\n");
        return;
    }

    // Move até o último nó
    while (atual->prox != NULL)
    {
        atual = atual->prox;
    }

    // Exibe a lista no sentido reverso
    while (atual != NULL)
    {
        printf("%d ", atual->valor);
        atual = atual->ant;
    }
    printf("\n");
}

void liberar_lista(No **inicio)
{
    No *atual = *inicio;
    No *temp;

    while (atual != NULL)
    {
        temp = atual;
        atual = atual->prox;
        free(temp);
    }

    *inicio = NULL;
}

int main()
{
    No *inicio = NULL;
    
    // Teste 1: Inserir 10, 20 e 30 no início
    printf("Teste 1: Inserir 10, 20 e 30 no início\n");
    inserir_inicio(&inicio, 10);
    inserir_inicio(&inicio, 20);
    inserir_inicio(&inicio, 30);
    exibir_direta(inicio); // Esperado: 30 20 10
    exibir_reversa(inicio); // Esperado: 10 20 30

    // Teste 2: Remover valor existente (20)
    printf("Teste 2: Remover valor 20\n");
    if (remover_valor(&inicio, 20))
        exibir_direta(inicio); // Esperado: 30 10
    else
        printf("Falha ao remover valor 20\n");

    // Teste 3: Remover valor existente (30)
    printf("Teste 3: Remover valor 30\n");
    if (remover_valor(&inicio, 30))
        exibir_direta(inicio); // Esperado: 10
    else
        printf("Falha ao remover valor 30\n");

    // Teste 4: Remover valor existente (10)
    printf("Teste 4: Remover valor 10\n");
    if (remover_valor(&inicio, 10))
        exibir_direta(inicio); // Esperado: Lista vazia
    else
        printf("Falha ao remover valor 10\n");

    // Teste 5: Remover de lista vazia
    printf("Teste 5: Remover de lista vazia\n");
    if (!remover_valor(&inicio, 99))
        printf("Lista vazia, nada a remover\n");

    liberar_lista(&inicio);
    return 0;
}