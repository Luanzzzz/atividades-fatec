/*
Ex10 — Desafio: sistema de estoque dinâmico — 🔴 Difícil. Crie um pequeno sistema de estoque utilizando struct, vetor dinâmico, funções e ponteiros. Cada produto deve possuir codigo, nome, preco e quantidade. O usuário informa inicialmente quantos produtos deseja cadastrar; o vetor de produtos deve ser criado com malloc(). Depois do cadastro inicial, o programa deve permitir adicionar novos produtos, aumentando o vetor com realloc(). Ao finalizar os cadastros, o sistema deve apresentar todos os produtos, o produto mais caro, o produto com maior quantidade, o valor total do estoque e quantos produtos possuem preço acima da média de preços. Toda a lógica deve ser dividida em funções. A main() deve atuar principalmente como coordenadora do programa. O realloc() deve utilizar ponteiro temporário e toda memória alocada deve ser liberada corretamente. Bônus: crie uma função que receba o código de um produto e faça uma busca linear, retornando seu índice ou -1 caso não exista.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct Produto
{
    int codigo;
    char nome[50];
    float preco;
    int quantidade;

} Produto;

void cadastrarProdutos(Produto produtos[], int tamanho)
{
    for (int i = 0; i < tamanho; i++)
    {
        printf("Digite o codigo do produto %d: ", i + 1);
        scanf("%d", &produtos[i].codigo);

        printf("Digite o nome do produto %d: ", i + 1);
        scanf(" %49[^\n]", produtos[i].nome);

        printf("Digite o preco do produto %d: ", i + 1);
        scanf("%f", &produtos[i].preco);

        printf("Digite a quantidade do produto %d: ", i + 1);
        scanf("%d", &produtos[i].quantidade);
    }

}

void gerenciarEstoque(Produto produtos[], int tamanho, int *indiceMaiorPreco, int *indiceMaiorQuantidade, float *valorTotalEstoque, float *mediaPrecos, int *acimaMedia)
{
    *indiceMaiorPreco = 0;
    *indiceMaiorQuantidade = 0;
    *valorTotalEstoque = 0.0;
    float somaPrecos = 0.0;
    *acimaMedia = 0;

    for (int i = 0; i < tamanho; i++)
    {
        if (produtos[i].preco > produtos[*indiceMaiorPreco].preco)
        {
            *indiceMaiorPreco = i;
        }

        if (produtos[i].quantidade > produtos[*indiceMaiorQuantidade].quantidade)
        {
            *indiceMaiorQuantidade = i;
        }

        *valorTotalEstoque += produtos[i].preco * produtos[i].quantidade;
        somaPrecos += produtos[i].preco;

    }

    *mediaPrecos = somaPrecos / tamanho;

    for (int i = 0; i < tamanho; i++)
    {
        if (produtos[i].preco > *mediaPrecos)
        {
            *acimaMedia += 1;
        }
    }
}

int main()
{
    Produto *produtos = NULL;
    int n, novosProdutos = 0;
    int tamanhoTotal;
    int indiceMaiorPreco, indiceMaiorQuantidade;
    float valorTotalEstoque, mediaPrecos;
    int acimaMedia, opcao;

    printf("Quantidade de produtos a serem cadastrados: ");
    scanf("%d", &n);

    produtos = (Produto *)malloc(n * sizeof(Produto));

    if (produtos == NULL)
    {
        printf("Erro na alocacao de memoria\n");
        return 1;
    }

    cadastrarProdutos(produtos, n);

    printf("Deseja adicionar mais produtos? (1- Sim / 0 - Nao): ");
    scanf("%d", &opcao);

    tamanhoTotal = n;

    if (opcao == 1)
    {
        printf("Quantos novos produtos deseja adicionar? ");
        scanf("%d", &novosProdutos);

        Produto *temp = (Produto *)realloc(produtos, (n + novosProdutos) * sizeof(Produto));

        if (temp == NULL)
        {
            printf("Erro na alocacao de memoria\n");
            free(produtos);
            return 1;
        }

        produtos = temp;
        cadastrarProdutos(produtos + n, novosProdutos);
        tamanhoTotal = n + novosProdutos;
    }
    else
    {
        printf("Nenhum novo produto adicionado.\n");
    }

    gerenciarEstoque(produtos, tamanhoTotal, &indiceMaiorPreco, &indiceMaiorQuantidade,
                     &valorTotalEstoque, &mediaPrecos, &acimaMedia);

    printf("Todos os produtos cadastrados:\n");
    for (int i = 0; i < tamanhoTotal; i++)
    {
        printf("Codigo: %d, Nome: %s, Preco: %.2f, Quantidade: %d\n",
               produtos[i].codigo, produtos[i].nome, produtos[i].preco,
               produtos[i].quantidade);
    }

    printf("==============================================================================\n");
    printf("Produto mais caro: %s (Codigo: %d, Preco: %.2f)\n",
           produtos[indiceMaiorPreco].nome, produtos[indiceMaiorPreco].codigo,
           produtos[indiceMaiorPreco].preco);
    printf("==============================================================================\n");
    printf("Produto com maior quantidade: %s (Codigo: %d, Quantidade: %d)\n",
           produtos[indiceMaiorQuantidade].nome, produtos[indiceMaiorQuantidade].codigo,
           produtos[indiceMaiorQuantidade].quantidade);
    printf("==============================================================================\n");
    printf("Media dos precos: %.2f\n", mediaPrecos);
    printf("==============================================================================\n");
    printf("Quantidade de produtos acima da media: %d\n", acimaMedia);
    printf("==============================================================================\n");
    printf("Valor total do estoque: %.2f\n", valorTotalEstoque);

    free(produtos);
    return 0;
}