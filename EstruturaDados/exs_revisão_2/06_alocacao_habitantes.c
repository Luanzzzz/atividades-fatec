/*
Situação-problema
Uma prefeitura realizou uma pesquisa com uma quantidade não conhecida previamente de habitantes.
Primeiro o usuário informa:
Quantidade de habitantes:
Cada habitante possui:
idade
sexo
salario
numeroFilhos
Crie:
struct Habitante
A estrutura deverá ser armazenada em memória dinâmica.
Seu programa deverá possuir funções para calcular:
Média salarial
Média do número de filhos
Maior salário
Quantidade de habitantes com salário abaixo de R$ 1500
Além disso, mostre os dados da pessoa que possui o maior salário.
Estrutura inicial esperada
Você provavelmente terá algo semelhante a:
struct Habitante *habitantes;
e não:
struct Habitante habitantes[100];
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    // Informacoes de cada habitante pesquisado.
    int idade;
    char sexo;
    float salario;
    int numeroFilhos;
} Habitante;

void cadastrarHabitantes(Habitante *habitantes, int quantidade)
{
    // Preenche a memoria dinamica com os habitantes.
    for (int i = 0; i < quantidade; i++)
    {
        printf("Digite a idade do habitante %d: ", i + 1);
        scanf("%d", &habitantes[i].idade);

        printf("Digite o sexo do habitante %d (M/F): ", i + 1);
        scanf(" %c", &habitantes[i].sexo);

        printf("Digite o salario do habitante %d: ", i + 1);
        scanf("%f", &habitantes[i].salario);

        printf("Digite o numero de filhos do habitante %d: ", i + 1);
        scanf("%d", &habitantes[i].numeroFilhos);
    }
}

float calcularMediaSalarial(Habitante *habitantes, int quantidade)
{
    // Calcula a media dos salarios.
    float somaSalarios = 0.0;
    
    for (int i = 0; i < quantidade; i++)
    {
        somaSalarios += habitantes[i].salario;
    }
    
    return somaSalarios / quantidade;
}

float mediaNumeroFilhos(Habitante *habitantes, int quantidade)
{
    // Calcula a media de filhos por habitante.
    int somaFilhos = 0;

    for (int i = 0; i < quantidade; i++)
    {
        somaFilhos += habitantes[i].numeroFilhos;
    }

    return (float)somaFilhos / quantidade;
}

int encontrarMaiorSalario(Habitante *habitantes, int quantidade)
{
    // Retorna o indice do maior salario.
    int indiceMaior = 0;

    for (int i = 1; i < quantidade; i++)
    {
        if (habitantes[i].salario > habitantes[indiceMaior].salario)
        {
            indiceMaior = i;
        }
    }

    return indiceMaior;
}

int quantidadeSalarioAbaixoLimite(Habitante *habitantes, int quantidade, float limite){
    // Conta os salarios abaixo do limite.
    int count = 0;

    for (int i = 0; i < quantidade; i++)
    {
        if (habitantes[i].salario < limite)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    // Define a quantidade de registros da pesquisa.
    int quantidade;
    printf("Digite a quantidade de habitantes: ");
    scanf("%d", &quantidade);

    // Reserva memoria para os habitantes.
    Habitante *habitantes = (Habitante *)malloc(quantidade * sizeof(Habitante));
    // Verifica se a alocacao foi bem-sucedida.
    if (habitantes == NULL)
    {
        printf("Erro ao alocar memoria\n");
        return 1;
    }

    cadastrarHabitantes(habitantes, quantidade);
    // Cadastro e busca do maior salario.

    int indiceMaior = encontrarMaiorSalario(habitantes, quantidade);

    // Exibe os indicadores da pesquisa.
    printf("Media salarial: %.2f\n", calcularMediaSalarial(habitantes, quantidade));
    printf("Media do numero de filhos: %.2f\n", mediaNumeroFilhos(habitantes, quantidade));
    printf("Maior salario: %.2f\n", habitantes[indiceMaior].salario);
    printf("Quantidade de habitantes com salario abaixo de R$ 1500: %d\n", quantidadeSalarioAbaixoLimite(habitantes, quantidade, 1500.0));

    // Exibe os dados do habitante com maior salario.
    printf("\nHabitante com maior salario:\n");
    printf("Idade: %d\n", habitantes[indiceMaior].idade);
    printf("Sexo: %c\n", habitantes[indiceMaior].sexo);
    printf("Salario: %.2f\n", habitantes[indiceMaior].salario);
    printf("Numero de filhos: %d\n", habitantes[indiceMaior].numeroFilhos);
    
    // Libera a memoria dinamica antes de finalizar.
    free(habitantes);

    return 0;
}