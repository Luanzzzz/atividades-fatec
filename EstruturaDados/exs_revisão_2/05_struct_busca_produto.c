/*
Struct + busca
Uma loja possui 8 produtos.
Cada produto possui:
codigo
nome
preco
quantidadeEstoque
Crie:
struct Produto
Cadastre os oito produtos.
Depois solicite:
Digite o código do produto:
Crie uma função:
int buscarProduto(struct Produto produtos[],
                  int quantidade,
                  int codigo);
A função deverá retornar:
índice do produto -> se encontrar
-1                -> se não encontrar
Se encontrar, mostre:
Nome
Preço
Quantidade em estoque
Caso contrário:
Produto não encontrado.
Cuidado
Se a posição encontrada for:
0
isso não significa que a busca falhou.
O valor que representa falha é:
-1
*/

#include <stdio.h>

struct Produto
{
    // Dados cadastrais e de estoque de um produto.
    int codigo;
    char nome[50];
    float preco;
    int quantidadeEstoquqe;
};

void cadastrarProdutos(struct Produto produtos[], int quantidade)
{
    // Preenche o vetor com os oito produtos.
    for (int i = 0; i < quantidade; i++)
    {
        printf("Digite o codigo do produto %d: ", i + 1);
        scanf("%d", &produtos[i].codigo);

        printf("Digite o nome do produto %d: ", i + 1);
        scanf(" %[^\n]s", produtos[i].nome);

        printf("Digite o preco do produto %d: ", i + 1);
        scanf("%f", &produtos[i].preco);

        printf("Digite a quantidade em estoque do produto %d: ", i + 1);
        scanf("%d", &produtos[i].quantidadeEstoquqe);
    }
}

int buscarProduto(struct Produto produtos[], int quantidade, int codigo)
{
    // Busca sequencialmente pelo codigo e retorna o indice.
    for (int i = 0; i < quantidade; i++)
    {
        if (produtos[i].codigo == codigo)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    // Vetor fixo que armazena os produtos da loja.
    struct Produto produtos[8];
    int quantidade = 8;
    int codigo;
    int posicao;

    cadastrarProdutos(produtos, quantidade);
    // Cadastro e leitura do codigo a ser pesquisado.
    
    printf("Digite o codigo do produto: ");
    scanf("%d", &codigo);

    posicao = buscarProduto(produtos, quantidade, codigo);
    // Indice -1 indica falha; indice 0 continua sendo valido.

    // Exibe o produto encontrado ou uma mensagem de falha.
    if (posicao != -1)
    {
        printf("Produto encontrado:\n");
        printf("Nome: %s\n", produtos[posicao].nome);
        printf("Preco: %.2f\n", produtos[posicao].preco);
        printf("Quantidade em estoque: %d\n", produtos[posicao].quantidadeEstoquqe);
    }
    else
    {
        printf("Produto nao encontrado.\n");
    }

    return 0;

}