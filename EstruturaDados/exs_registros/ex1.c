/*
1) Implemente um programa que leia o nome, a idade e o endereço de uma pessoa e armazene esses dados em uma estrutura. Em seguida, imprima na tela os dados da estrutura lida.
*/

#include <stdio.h>

// Definição da estrutura Pessoa
struct Pessoa {
    char nome[50];
    int idade;
    char endereco[100];
};

int main()
{
    // Declaração da variável pessoa do tipo Pessoa
    struct Pessoa pessoa;

    // Leitura dos dados
    printf("Digite o nome: ");

    // fgets é usado para ler strings com espaços
    fgets(pessoa.nome, 50, stdin);

    // scanf é usado para ler inteiros
    printf("Digite a idade: ");
    scanf("%d", &pessoa.idade);

    printf("Digite o endereco: ");
    fgets(pessoa.endereco, 100, stdin);

    printf("Nome: %s\n", pessoa.nome);
    printf("Idade: %d\n", pessoa.idade);
    printf("Endereco: %s\n", pessoa.endereco);

    return 0;
}