/*
Utilizando o mesmo codigo do ex1 e do ex2
implemente:
int remover_valor(No **inicio, int valor);


A função deve remover a primeira ocorrência do valor informado.

Deve retornar 1 quando remover um nó e 0 quando não encontrar o valor.
Requisitos
- Funcionar com lista vazia.
- Remover o primeiro nó.
- Remover um nó intermediário.
- Remover o último nó.
- Remover o único nó existente.
- Preservar as ligações entre os nós restantes.
- Liberar corretamente a memória removida.
- Não modificar a lista quando o valor não existir.
Testes obrigatórios
Teste	Lista inicial	Operação	Resultado esperado
1	Vazia	Remover 10	Continua vazia; retorna 0
2	10 → 20 → 30	Remover 10	20 → 30
3	10 → 20 → 30	Remover 20	10 → 30
4	10 → 20 → 30	Remover 30	10 → 20
5	10	Remover 10	Vazia
6	10 → 20 → 30	Remover 99	Lista inalterada
7	10 → 20 → 20 → 30	Remover 20	10 → 20 → 30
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

int remover_valor(No **inicio, int valor)
{
    if (*inicio == NULL)
    {
        return 0; // Lista vazia, nada a remover
    }

    No *atual = *inicio;
    No *anterior = NULL;

    while (atual != NULL)
    {
        if (atual->valor == valor)
        {
            if (anterior == NULL)
            {
                // Remover o primeiro nó
                *inicio = atual->proximo;
            }
            else
            {
                // Remover nó intermediário ou último
                anterior->proximo = atual->proximo;
            }
            free(atual); // Liberar memória do nó removido
            return 1; // Sucesso na remoção
        }
        anterior = atual;
        atual = atual->proximo;
    }
    return 0; // Valor não encontrado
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

    // Teste 7: Remover valor existente
    printf("Teste 7: Remover valor 20\n");
    if (remover_valor(&inicio, 20))
        exibir_lista(inicio);
    else
        printf("Valor 20 não encontrado para remoção\n");

    // Teste 8: Remover valor inexistente
    printf("Teste 8: Remover valor 99\n");
    if (remover_valor(&inicio, 99))
        exibir_lista(inicio);
    else
        printf("Valor 99 não encontrado para remoção\n");

    liberar_lista(&inicio);
    return 0;
}