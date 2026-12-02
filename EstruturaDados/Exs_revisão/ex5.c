/*
— struct + vetor + funções — 0,5
Uma empresa deseja armazenar dados de 6 funcionários.
Crie a estrutura:
struct Funcionario
com os seguintes campos:
codigo     inteiro
nome       cadeia de caracteres
salario    real
idade      inteiro
Crie um vetor:
struct Funcionario funcionarios[6];
Implemente obrigatoriamente duas funções:
void cadastrar(struct Funcionario funcionarios[], int tamanho);
e
int maiorSalario(struct Funcionario funcionarios[], int tamanho);
A segunda função deve retornar o índice do funcionário que possui o maior salário.
Depois, crie também:
float mediaSalarial(struct Funcionario funcionarios[], int tamanho);
A main() deve:
1. cadastrar todos os funcionários;
2. descobrir qual possui o maior salário;
3. calcular a média salarial;
4. exibir:
   - nome do funcionário com maior salário;
   - salário dele;
   - média salarial da empresa.
Exemplo conceitual
Se os salários forem:
2000
3500
1800
5200
3100
4000
maiorSalario() deve retornar:
3
porque o funcionário da posição 3 possui 5200.
Não faça return assim que encontrar alguém maior que o primeiro funcionário. Você precisa verificar o vetor inteiro.
*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>


typedef struct Funcionario
{
    // Armazena os dados individuais de um funcionario.
    int codigo;
    char nome[50];
    float salario;
    int idade;
} Funcionario;

// Cadastra os dados de todos os funcionarios do vetor.
void cadastrar(Funcionario funcionarios[], int tamanho)
{
    // Percorre cada posicao para preencher um funcionario.
    for (int i = 0; i < tamanho; i++)
    {
        // Le o codigo do funcionario atual.
        printf("Digite o codigo do funcionario %d: ", i + 1);
        scanf("%d", &funcionarios[i].codigo);

        // Le o nome, permitindo espacos entre as palavras.
        printf("Digite o nome do funcionario %d: ", i + 1);
        scanf(" %[^\n]s", funcionarios[i].nome);

        // Le o salario do funcionario atual.
        printf("Digite o salario do fucionario %d: ", i + 1);
        scanf("%f", &funcionarios[i].salario);

        // Le a idade do funcionario atual.
        printf("Digite a idade do funcionario %d: ", i + 1);
        scanf("%d", &funcionarios[i].idade);
    }
}

// Retorna o indice do funcionario que possui o maior salario.
int maiorSalario(Funcionario funcionarios[], int tamanho)
{
    // Comeca considerando o primeiro funcionario como o maior.
    int indiceMaior = 0;

    // Compara o salario de cada funcionario com o maior encontrado.
    for (int i = 1; i < tamanho; i++)
    {
        // Guarda o indice quando encontra um salario maior.
        if (funcionarios[i].salario > funcionarios[indiceMaior].salario)
        {
            indiceMaior = i;
        }
    }

    return indiceMaior;
}

// Calcula e retorna a media dos salarios cadastrados.
float mediaSalarial(Funcionario funcionarios[], int tamanho)
{
    // Acumula a soma dos salarios.
    float soma = 0.0;

    // Percorre o vetor somando cada salario.
    for (int i = 0; i < tamanho; i++)
    {
        soma += funcionarios[i].salario;
    }

    // Divide a soma pela quantidade de funcionarios.
    return soma / tamanho;
}

int main()
{
    // Declara o vetor e as variaveis que receberao os resultados.
    Funcionario funcionarios[6];
    int indiceMaior;
    float media;

    // Executa o cadastro e calcula o maior salario e a media.
    printf("Funcionários cadastrados.\n");

    cadastrar(funcionarios, 6);
    indiceMaior = maiorSalario(funcionarios, 6);
    media = mediaSalarial(funcionarios, 6);

    // Exibe os dados do funcionario com maior salario e a media geral.
    printf("\nFuncionário com maior salário: %s\n", funcionarios[indiceMaior].nome);
    printf("Salário: %.2f\n", funcionarios[indiceMaior].salario);
    printf("Média salarial: %.2f\n", media);

    return 0;
}