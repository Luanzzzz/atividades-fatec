/*
Aproveitando o codigo do ex1
implemente duas novas funcoes:


int inserir_final(No **inicio, int valor);

No *buscar_valor(No *inicio, int valor);

Requisitos da inserção no final:
- Alocar um novo nó com malloc.
- Tratar falha de alocação.
- Inserir corretamente em uma lista vazia.
- Encontrar o último nó em uma lista não vazia.
- Conectar o novo nó sem perder referências.
Requisitos da busca:
- Receber o valor procurado.
- Percorrer a lista sem modificá-la.
- Retornar o endereço do primeiro nó encontrado.
- Retornar NULL se o valor não existir.
Testes obrigatórios
Operação	Resultado esperado
Inserir 10 no final da lista vazia	10
Inserir 20 no final	10 → 20
Inserir 30 no final	10 → 20 → 30
Buscar 20	Retorna o nó de valor 20
Buscar 99	Retorna NULL
Buscar em uma lista vazia	Retorna NULL

Desafio adicional: faça a função de busca retornar o ponteiro para o nó, não apenas seu valor. Depois, no main, utilize esse ponteiro para acessar o campo valor.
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

int inserir_final(No **inicio, int valor)
{
    No *novo_no = (No *)malloc(sizeof *novo_no);

    if (novo_no == NULL)
    {
        return 0; // Falha na alocação
    }

    novo_no->valor = valor;
    novo_no->proximo = NULL;

    if (*inicio == NULL)
    {
        *inicio = novo_no; // Lista vazia, novo nó é o início
    }
    else
    {
        No *atual = *inicio;
        while (atual->proximo != NULL)
        {
            atual = atual->proximo; // Encontrar o último nó
        }
        atual->proximo = novo_no; // Conectar o novo nó ao final
    }
    return 1; // Sucesso
}

No *buscar_valor(No *inicio, int valor)
{
    No *atual = inicio;

    while (atual != NULL)
    {
        if (atual->valor == valor)
        {
            return atual; // Retorna o ponteiro para o nó encontrado
        }
        atual = atual->proximo;
    }
    return NULL; // Retorna NULL se o valor não for encontrado
}



int main()
{
    No *inicio = NULL;
    
    // Teste 1: Inserir 10 no final da lista vazia
    printf("Teste 1: Inserir 10 no final\n");
    if (inserir_final(&inicio, 10))
        exibir_lista(inicio);
    else
        printf("Falha ao inserir 10\n");

    // Teste 2: Inserir 20 no final
    printf("Teste 2: Inserir 20 no final\n");
    if (inserir_final(&inicio, 20))
        exibir_lista(inicio);
    else
        printf("Falha ao inserir 20\n");

    // Teste 3: Inserir 30 no final
    printf("Teste 3: Inserir 30 no final\n");
    if (inserir_final(&inicio, 30))
        exibir_lista(inicio);
    else
        printf("Falha ao inserir 30\n");

    // Teste 4: Buscar valor existente
    printf("Teste 4: Buscar valor 20\n");
    No *resultado = buscar_valor(inicio, 20);
    if (resultado != NULL)
        printf("Valor 20 encontrado: %d\n", resultado->valor);
    else
        printf("Valor 20 não encontrado\n");

    // Teste 5: Buscar valor inexistente
    printf("Teste 5: Buscar valor 99\n");
    resultado = buscar_valor(inicio, 99);
    if (resultado != NULL)
        printf("Valor 99 encontrado: %d\n", resultado->valor);
    else
        printf("Valor 99 não encontrado\n");

    // Teste 6: Buscar em uma lista vazia
    No *lista_vazia = NULL;
    printf("Teste 6: Buscar em lista vazia\n");
    resultado = buscar_valor(lista_vazia, 10);
    if (resultado != NULL) 
        printf("Valor 10 encontrado: %d\n", resultado->valor);
    else
        printf("Valor 10 não encontrado\n");

    liberar_lista(&inicio);
    return 0;
}