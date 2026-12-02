/*
Exercicio 6 - Função + vetor dinamco
Um porgrma que:
1- Pergunte quantos numeros o usuario deseja armazenar;
2- Aloque dinamicamente um vetor com essa quantidade de int;
3- Leia os numeros;
4- Passe o valor para uma função int somar(int *vetor, int tamanho);
5- A função deverá percorrer o vetor e retornar a soma de todos os elementos;
6- A main deverá mostrar a soma;
7- No final, liberar a memoria
*/

#include <stdio.h>
#include <stdlib.h>

int somar(int *vetor, int tamanho)
{

    int soma = 0;

    for (int i=0; i < tamanho; i++)
    {
        soma += vetor[i];
    }
    return soma;
}

int main()
{

    int n, *p;

    // Le a quantidade de inteiros
    printf("Quantos numeros serao armazenados? ");
    scanf("%d", &n);

    // Aloca dinamicamente espaço para n inteiros
    // malloc retorna o endereço inicial do bloco de memoria alocado, que é armazenado no ponteiro p
    // Se mallo não conseguir reeservar memoria, ele retorna NULL. Devemos verificar isso antes de tentar acessar p
    p = malloc(n * sizeof(int));
    if (p == NULL)
    {
        printf("Erro de alocacao de memoria\n");
        return 1;
    }

    // Percorre o vetor dinamico para preencher cada posiçao
    for (int i = 0; i < n; i++)
    {
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &p[i]);
    }

    // Chama a função somar passando o vetor e seu tamanho, e armazena o resultado
    int resultado = somar(p, n);
    printf("A soma dos numeros digitados e: %d\n", resultado);

    free(p);
    return 0;
}