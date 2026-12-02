/*
Ex8 — struct + array + funções — 🟡 Intermediário. Uma loja deseja controlar 6 produtos. Crie uma struct Produto contendo codigo, nome, preco e quantidade. Crie um vetor com 6 produtos e faça o cadastro de todos eles. Depois, o programa deve apresentar o produto com maior quantidade em estoque, o produto com maior preço e o valor total de todo o estoque, considerando preco * quantidade de cada produto. O programa deve ser modularizado: crie funções separadas para cadastro e para os cálculos. Nas funções que procuram um produto, prefira retornar o índice do produto no vetor em vez de copiar toda a estrutura. A main() não deve fazer os cálculos. Cuidado para não cometer novamente o erro de retornar assim que encontrar o primeiro valor maior; é necessário analisar o vetor inteiro.
*/

#include <stdio.h>
#include <string.h>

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

void calcularEstoque(Produto produtos[], int tamanho, int *indiceMaiorQuantidade, int *indiceMaiorPreco,
float *valorTotalEstoque)
{
    *indiceMaiorQuantidade = 0;
    *indiceMaiorPreco = 0;
    *valorTotalEstoque = 0.0;

    for (int i = 0; i < tamanho; i++)
    {
        if (produtos[i].quantidade > produtos[*indiceMaiorQuantidade].quantidade)
        {
            *indiceMaiorQuantidade = i;
        }

        if (produtos[i].preco > produtos[*indiceMaiorPreco].preco)
        {
            *indiceMaiorPreco = i;
        }

        *valorTotalEstoque += produtos[i].preco * produtos[i].quantidade;
    }
}

int main()
{
    Produto produtos[6];
    int indiceMaiorQuantidade, indiceMaiorPreco;
    float valorTotalEstoque;

    cadastrarProdutos(produtos, 6);
    calcularEstoque(produtos, 6, &indiceMaiorQuantidade, &indiceMaiorPreco, &valorTotalEstoque);

    printf("Produto com maior quantidade em estoque: \n");
    printf("Codigo: %d\n", produtos[indiceMaiorQuantidade].codigo);
    printf("Nome: %s\n", produtos[indiceMaiorQuantidade].nome);
    printf("Preco: %.2f\n", produtos[indiceMaiorQuantidade].preco);
    printf("Quantidade: %d\n", produtos[indiceMaiorQuantidade].quantidade);

    printf("=======================================================\n");
    printf("Produto com maior preco: \n");
    printf("Codigo: %d\n", produtos[indiceMaiorPreco].codigo);
    printf("Nome: %s\n", produtos[indiceMaiorPreco].nome);
    printf("Preco: %.2f\n", produtos[indiceMaiorPreco].preco);
    printf("Quantidade: %d\n", produtos[indiceMaiorPreco].quantidade);

    printf("=======================================================\n");
    printf("Valor total do estoque: %.2f\n", valorTotalEstoque);

    return 0;
    
}