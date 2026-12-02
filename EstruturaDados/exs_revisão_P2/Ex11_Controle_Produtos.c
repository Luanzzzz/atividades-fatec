/*
Uma empresa utiliza uma lista simplesmente encadeada para armazenar produtos em estoque. Cada produto possui um código inteiro e uma quantidade disponível.

O gerente precisa remover do estoque todos os produtos cuja quantidade seja igual a zero.

Desenvolva um programa em C que:
- Cadastre produtos dinamicamente.
- Exiba os produtos cadastrados.
- Remova todos os produtos com quantidade zero.
- Retorne a quantidade de produtos removidos.
- Libere corretamente toda a memória antes de encerrar.

Use a estrutura:
typedef struct Produto {
    int codigo;
    int quantidade;
    struct Produto *prox;
} Produto;


Exemplo de execução
Código	Quantidade	Resultado
101	5	Mantido
102	0	Removido
103	12	Mantido
104	0	Removido
105	0	Removido
106	8	Mantido

Saída esperada: produtos 101, 103 e 106, com 3 produtos removidos.

A solução também deve funcionar com lista vazia, nenhum produto vencido e todos os produtos com quantidade zero.

Desafio: resolver a remoção em O(n) de tempo e O(1) de espaço auxiliar.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct Produto {
    int codigo;
    int quantidade;
    struct Produto *prox;
} Produto;

int cadastrarProduto(Produto **lista, int codigo, int quantidade) {
    Produto *novoProduto  = (Produto *)malloc(sizeof *novoProduto);
    Produto *ultimo;

    if (novoProduto == NULL) {
        return 0; // Falha ao alocar memória
    }

    novoProduto->codigo = codigo;
    novoProduto->quantidade = quantidade;
    novoProduto->prox = NULL;

    if (*lista == NULL) {
        *lista = novoProduto;
    } else {
        ultimo = *lista;
        while (ultimo->prox != NULL) {
            ultimo = ultimo->prox;
        }
        ultimo->prox = novoProduto;
    }

    return 1; // Sucesso
}

void exibirProdutos(Produto *lista)
{
    Produto *atual = lista;

    while (atual != NULL)
    {
        printf("Codigo: %d, Quantidade: %d\n", atual->codigo, atual->quantidade);

        atual = atual->prox;
    }

    printf("Fim da lista.\n");
}

int removerProdutosComQuantidadeZero(Produto **lista)
{
    Produto *atual = *lista;
    Produto *anterior = NULL;
    int removidos = 0;

    while (atual != NULL)
    {
        Produto *proximo = atual->prox;

        if (atual->quantidade == 0)
        {
            if (anterior == NULL)
            {
                *lista = proximo; // Remover o primeiro elemento
            }
            else
            {
                anterior->prox = proximo; // Remover elemento do meio ou final
            }

            free(atual);
            removidos++;
        }
        else
        {
            anterior = atual;
        }

        atual = proximo;
    }

    return removidos;
}

void liberarLista(Produto *lista)
{
    Produto *temp;
    while (lista != NULL)
    {
        temp = lista;
        lista = lista->prox;
        free(temp);
    }
}

int main()
{
    Produto *lista = NULL;

    // Cadastrar produtos
    if (!cadastrarProduto(&lista, 101, 5) ||
        !cadastrarProduto(&lista, 102, 0) ||
        !cadastrarProduto(&lista, 103, 12) ||
        !cadastrarProduto(&lista, 104, 0) ||
        !cadastrarProduto(&lista, 105, 0) ||
        !cadastrarProduto(&lista, 106, 8))
    {
        fprintf(stderr, "Erro: nao foi possivel cadastrar um produto.\n");
        liberarLista(lista);
        return EXIT_FAILURE;
    }

    printf("Produtos cadastrados:\n");
    exibirProdutos(lista);

    int removidos = removerProdutosComQuantidadeZero(&lista);
    printf("\nQuantidade de produtos removidos: %d\n", removidos);

    printf("\nProdutos restantes:\n");
    exibirProdutos(lista);

    liberarLista(lista);
    return 0;
}
