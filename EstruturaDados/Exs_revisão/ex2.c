/*
2) Struct + array + funções — 0,5
Uma loja deseja cadastrar informações sobre 5 produtos.
Crie a estrutura:
struct Produto
contendo obrigatoriamente:
codigo       inteiro
nome         cadeia de caracteres
preco        real
quantidade   inteiro
Crie um vetor:
struct Produto produtos[5];
O programa deve possuir funções para:
void cadastrarProdutos(...);
Responsável por preencher os dados dos cinco produtos.
E:
int maiorEstoque(...);
Responsável por determinar qual posição do vetor contém o produto com maior quantidade em estoque.
A main() deve:
- declarar o vetor;
- chamar a função de cadastro;
- chamar a função que encontra o maior estoque;
- exibir os dados do produto encontrado.
Atenção
Se o produto da posição 3 for o que possui maior estoque, sua função pode retornar:
3
Depois você usa esse índice para acessar:
produtos[3].nome
produtos[3].preco
produtos[3].quantidade
*/

#include <stdio.h>
#include <string.h>

// Define o modelo de dados de um produto.
// Cada produto possui código, nome, preço e quantidade em estoque.
struct Produto
{
    int codigo;       // Identificação numérica do produto.
    char nome[50];    // Nome do produto, com espaço para até 49 caracteres.
    float preco;      // Preço do produto.
    int quantidade;   // Quantidade disponível no estoque.

};

// Preenche o vetor com os dados dos produtos informados pelo usuário.
void cadastrarProdutos(struct Produto produtos[], int tamanho)
{
    // Repete o cadastro até preencher todas as posições do vetor.
    for (int i = 0; i < tamanho; i++)
    {
        // Lê o código e armazena no produto atual.
        printf("Digite o codigo do produto %d: ", i + 1);
        scanf("%d", &produtos[i].codigo);

        // Lê o nome do produto, permitindo que ele contenha espaços.
        printf("Digite o nome do produto %d: ", i + 1);
        scanf(" %[^\n]s", produtos[i].nome);

        // Lê o preço do produto.
        printf("Digite o preco do produto %d: ", i + 1);
        scanf("%f", &produtos[i].preco);

        // Lê a quantidade disponível no estoque.
        printf("Digite a quantidade do produto %d: ", i + 1);
        scanf("%d", &produtos[i].quantidade);
    }
}

// Retorna a posição do produto que possui a maior quantidade em estoque.
int maiorEstoque(struct Produto produtos[], int tamanho)
{
    // Começa supondo que o primeiro produto possui o maior estoque.
    int posicaoMaior = 0;

    // Compara os demais produtos com o maior estoque encontrado até agora.
    for (int i = 1; i < tamanho; i++)
    {
        if (produtos[i].quantidade > produtos[posicaoMaior].quantidade)
        {
            // Guarda a posição do novo maior estoque.
            posicaoMaior = i;
        }
    }

    // Devolve o índice do produto com maior quantidade.
    return posicaoMaior;
}

int main()
{
    int tamanho = 5;                   // Quantidade de produtos a cadastrar.
    struct Produto produtos[tamanho];  // Vetor que armazenará os produtos.

    // Cadastra todos os produtos do vetor.
    cadastrarProdutos(produtos, tamanho);
    
    // Descobre qual posição possui o produto com maior estoque.
    int posicaoMaiorEstoque = maiorEstoque(produtos, tamanho);
    
    // Usa o índice encontrado para acessar e exibir os dados do produto.
    printf("Produto com maior estoque:\n");
    printf("Codigo: %d\n", produtos[posicaoMaiorEstoque].codigo);
    printf("Nome: %s\n", produtos[posicaoMaiorEstoque].nome);
    printf("Preco: %.2f\n", produtos[posicaoMaiorEstoque].preco);
    printf("Quantidade: %d\n", produtos[posicaoMaiorEstoque].quantidade);


    // Encerra o programa corretamente.
    return 0;

}
