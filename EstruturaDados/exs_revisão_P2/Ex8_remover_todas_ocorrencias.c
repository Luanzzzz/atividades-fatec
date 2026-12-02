/*
Crie uma lista simplesmente encadeada de inteiros.

Implemente a função:
int remover_todos(No **inicio, int valor);


Diferentemente do Ex3, agora a função deve remover todas as ocorrências do valor informado e retornar a quantidade de elementos removidos.

Requisitos: funcionar com lista vazia, valores repetidos consecutivos, remoções no início, meio e fim, preservando os elementos restantes e liberando a memória.
Lista inicial	Remover	Lista resultante	Retorno
5 → 2 → 2 → 7 → 2	2	5 → 7	3
3 → 3 → 3	3	Vazia	3
1 → 2 → 3	9	1 → 2 → 3	0
Vazia	5	Vazia	0

Desafio: resolver em O(n) de tempo e O(1) de espaço auxiliar.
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



int remover_todos(No **inicio, int valor)
{
    if (*inicio == NULL)
    {
        return 0; // Lista vazia, nada a remover
    }

    int count = 0;
    No *atual = *inicio;
    No *anterior = NULL;

    while (atual != NULL)
    {
        if (atual->valor == valor)
        {
            No *remover = atual;
            atual = atual->proximo;

            if (anterior == NULL)
            {
                *inicio = atual;
            }
            else
            {
                anterior->proximo = atual;
            }

            free(remover);
            count++;
        }
        else
        {
            anterior = atual;
            atual = atual->proximo;
        }
    }

    return count;
}

void exibir_lista(const No *inicio)
{
    if (inicio == NULL)
    {
        printf("Lista vazia\n");
        return;
    }

    const No *atual = inicio;
    while (atual != NULL)
    {
        printf("%d -> ", atual->valor);
        atual = atual->proximo;
    }
    printf("NULL\n");
}

int main()
{
    No *inicio = NULL;

    // Testes conforme especificado
    inserir_inicio(&inicio, 2);
    inserir_inicio(&inicio, 7);
    inserir_inicio(&inicio, 2);
    inserir_inicio(&inicio, 2);
    inserir_inicio(&inicio, 5);
    exibir_lista(inicio); // 5 -> 2 -> 2 -> 7
    int removidos = remover_todos(&inicio, 2);
    printf("Removidos: %d\n", removidos); // 3
    exibir_lista(inicio); // 5 -> 7 

    remover_todos(&inicio, 3); // Nenhum elemento removido
    exibir_lista(inicio); // 5 -> 7

    // Teste com lista vazia
    No *inicio_vazio = NULL;
    removidos = remover_todos(&inicio_vazio, 5);
    printf("Removidos de lista vazia: %d\n", removidos); // 0
    exibir_lista(inicio_vazio); // Lista vazia

    free(inicio); // Liberar memória da lista restante
    free(inicio_vazio); // Liberar memória da lista vazia
    return 0;
}