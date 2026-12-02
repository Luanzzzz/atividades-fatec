/*
Crie um programa em C que gerencie uma lista simplesmente encadeada de inteiros, usando alocação dinâmica.

O programa deverá permitir inserir elementos no início, exibir todos os valores e liberar a memória ocupada pela lista.

Requisitos:
- A lista começa vazia (NULL).
- Cada nó é criado utilizando malloc.
- O retorno de malloc deve ser verificado.
- A função de inserção deve atualizar o ponteiro de início.
- A exibição não deve alterar o início da lista.
- Ao encerrar, todos os nós devem ser liberados e o ponteiro de início deve ficar NULL.
- A função de inserção deve informar sucesso ou falha.
Não é necessário criar um menu neste primeiro exercício. Utilize chamadas de função no main para testar.

Testes obrigatórios
Implemente e execute estes cenários:
Teste	Operações	Resultado esperado
1	Exibir lista vazia	Nenhum elemento
2	Inserir 10	10 → NULL
3	Inserir 20	20 → 10 → NULL
4	Inserir 30	30 → 20 → 10 → NULL
5	Liberar lista	inicio == NULL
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
    novo_no->proximo = *inicio;
    *inicio = novo_no;
    return 1; // Sucesso
}

void exibir_lista(No *inicio)
{
    No *atual = inicio;
    if (atual == NULL)
    {
        printf("Nenhum elemento\n");
        return;
    }
    
    while (atual != NULL)
    {
        printf("%d -> ", atual->valor);
        atual = atual->proximo;
    }
    
    printf("NULL\n");
    
}

void liberar_lista(No **inicio)
{
    No *atual = *inicio;
    No *temp;

    while (atual != NULL)
    {
        temp = atual;
        atual = atual->proximo;
        free(temp);
    }
    *inicio = NULL;
}

int main()
{
    No *inicio = NULL;
    
    // Teste 1: Exibir lista vazia
    printf("Teste 1: Exibir lista vazia\n");
    exibir_lista(inicio);

    // Teste 2: Inserir 10
    printf("Teste 2: Inserir 10\n");
    if (inserir_inicio(&inicio, 10))
        exibir_lista(inicio);
    else
        printf("Falha ao inserir 10\n");

    // Teste 3: Inserir 20
    printf("Teste 3: Inserir 20\n");
    if (inserir_inicio(&inicio, 20))
        exibir_lista(inicio);
    else
        printf("Falha ao inserir 20\n");

    // Teste 4: Inserir 30
    printf("Teste 4: Inserir 30\n");
    if (inserir_inicio(&inicio, 30))
        exibir_lista(inicio);
    else
        printf("Falha ao inserir 30\n");

    // Teste 5: Liberar lista
    printf("Teste 5: Liberar lista\n");
    liberar_lista(&inicio);
    if (inicio == NULL)
        printf("Lista liberada com sucesso, inicio == NULL\n");
    else
        printf("Falha ao liberar a lista\n");

    return 0;
}