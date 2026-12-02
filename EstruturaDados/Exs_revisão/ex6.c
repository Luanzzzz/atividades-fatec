/*
Alocação dinâmica + realloc() + funções — 0,5
Uma loja deseja armazenar os preços dos produtos de uma compra.
Inicialmente, o usuário deve informar quantos produtos serão cadastrados.
O programa deve:
1. ler a quantidade inicial n;
2. alocar dinamicamente um vetor de float;
3. ler os preços;
4. perguntar se o usuário deseja adicionar mais produtos;
5. caso queira, ler a quantidade adicional;
6. aumentar o vetor usando realloc();
7. ler somente os novos preços;
8. calcular o valor total da compra;
9. descobrir o produto mais caro;
10. exibir todos os preços;
11. liberar a memória.
Você deve criar obrigatoriamente:
float calcularTotal(float vetor[], int tamanho);
e:
float maiorPreco(float vetor[], int tamanho);
Requisitos de memória
Use obrigatoriamente:
malloc()
realloc()
free()
E faça corretamente a verificação de NULL.
Desta vez quero que você resolva também o problema que ficou pendente no último simulado:
vetor = realloc(vetor, novoTamanho);
não é a forma mais segura.
Use um ponteiro temporário para que, caso realloc() falhe, você não perca o endereço original.
*/

#include <stdio.h>
#include <stdlib.h>

// Le os precos dos produtos e os armazena no vetor recebido.
void lerPrecos(float vetor[], int tamanho)
{
    // Percorre as posicoes do vetor para ler cada preco.
    for (int i = 0; i < tamanho; i++)
    {
        printf("Preco do produto %d: ", i + 1);
        scanf("%f", &vetor[i]);
    }
}

// Exibe todos os precos armazenados no vetor.
void exibirPrecos(float vetor[], int tamanho)
{
    printf("Precos dos produtos: \n");

    // Mostra o numero e o preco de cada produto.
    for (int i = 0; i < tamanho; i++)
    {
        printf("Produto %d: %.2f\n", i + 1, vetor[i]);
        scanf("%*c"); // Limpa o buffer do teclado
    }

}

// Soma os precos e retorna o valor total da compra.
float calcularTotal(float vetor[], int tamanho)
{
    // Inicializa o acumulador do total.
    float total = 0.0;

    // Soma todos os precos do vetor.
    for (int i = 0; i < tamanho; i++)
    {
        total += vetor[i];
    }

    return total;
}

// Percorre o vetor e retorna o maior preco encontrado.
float maiorPreco(float vetor[], int tamanho)
{
    // Comeca considerando o primeiro preco como o maior.
    float maior = vetor[0];

    // Compara os demais precos com o maior valor atual.
    for (int i = 1; i < tamanho; i++)
    {
        // Atualiza o maior valor quando necessario.
        if (vetor[i] > maior)
        {
            maior = vetor[i];
        }
    }

    return maior;
}

int main()
{
    // Declara o ponteiro e as variaveis de controle do programa.
    float *vetor = NULL;
    int n, novosValores;
    int tamanhoTotal;
    int opcao;
    float total, maior;

    // Le a quantidade inicial de produtos.
    printf ("Quantidade de produtos a serem cadastrados: ");
    scanf("%d", &n);

    // Aloca memoria para armazenar os precos iniciais.
    vetor = (float *)malloc(n * sizeof(float));

    // Interrompe o programa se a alocacao inicial falhar.
    if (vetor == NULL)
    {
        printf("Erro na alocacao de memoria\n");
        return 1;
    }

    // Le e exibe os precos inicialmente cadastrados.
    lerPrecos(vetor, n);
    exibirPrecos(vetor, n);

    // Pergunta se o usuario deseja adicionar mais produtos.
    printf("Deseja adicionar mais produtos? (1- Sim / 0- Nao): ");
    scanf("%d", &opcao);

    // Caso necessario, aumenta o vetor e le somente os novos precos.
    if (opcao == 1)
    {
        // Calcula o novo tamanho total do vetor.
        printf("Quantos novos produtos deseja adicioanr? ");
        scanf("%d", &novosValores);
        tamanhoTotal = n + novosValores;

        // Usa um ponteiro temporario para proteger o endereco original.
        float *temp = (float * )realloc(vetor, tamanhoTotal * sizeof(float));
        
        // Libera a memoria original e encerra se realloc falhar.
        if (temp == NULL)
        {
            printf("Erro na alocacao de memoria\n");
            free(vetor);
            return 1;
        }

        // Atualiza o ponteiro depois que realloc confirmou a alocacao.
        vetor = temp;

        // Le os precos novos a partir da primeira posicao livre.
        printf("Digite os precos dos novos produtos: \n");
        lerPrecos(vetor + n, novosValores);

    }else
    {
        // Sem novos produtos, o tamanho continua sendo o valor inicial.
        tamanhoTotal = n;
    }

    // Calcula o total e identifica o maior preco da compra.
    total = calcularTotal(vetor, tamanhoTotal);
    maior = maiorPreco(vetor, tamanhoTotal);

    // Exibe novamente todos os precos, incluindo os novos, se houver.
    exibirPrecos(vetor, tamanhoTotal);

    // Exibe os resultados finais da compra.
    printf("Toral da compra: %.2f\n", total);
    printf("Produto mais caro: %.2f\n", maior);

    // Libera a memoria alocada dinamicamente.
    free(vetor);
    return 0;
}