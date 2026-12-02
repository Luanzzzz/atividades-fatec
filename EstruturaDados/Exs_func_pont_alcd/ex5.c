/* ex 5 - Vetor com alocação dinamica
    Realizar um programa que:
    1. Pergunte ao usuario quantos numeros deseja armazenar;
    2. Aloque dinamicamente memoria para essa quantidade de int;
    3. Verifique se a alocacao deu certo;
    4. Mostrar todos os valores;
    5. Liberar a memoria.
*/


#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, *p;

    // Lê a quantidade de inteiros que o usuário deseja armazenar
    printf("Quantos numeros serao armazenados? ");
    scanf("%d", &n);


    // Aloca dinamicamente espaço para n inteiros.
    // malloc retorna o endereço inicial do bloco de memória alocado.
    // Esse endereço é armazenado no ponteiro p.
    p = malloc(n * sizeof(int));

    // Se malloc não conseguir reservar memória, ele retorna NULL.
    // Devemos verificar isso antes de tentar acessar p.
    if (p == NULL)
    {
        printf("Erro de alocacao de memoria\n");
        return 1;
    }

    // Percorre o vetor dinâmico para preencher cada posição.
    for (int i = 0; i < n; i++)
    {
        printf("Digite o %d numero: ", i + 1);

        // p[i] representa o valor da posição i.
        // &p[i] representa o endereço dessa posição.
        // scanf precisa receber um endereço para alterar o valor.
        scanf("%d", &p[i]);
    }

    printf("Os numeros digitados foram: ");

    // Percorre novamente o vetor para mostrar os valores armazenados.
    for (int i = 0; i < n; i++)
    {
        // Aqui usamos p[i] sem &, pois queremos ler/imprimir o valor.
        printf("%d ", p[i]);
    }
    printf("\n");
    
    // Libera a região de memória que foi criada pelo malloc.
    // Depois de free(p), não devemos acessar *p ou p[i].
    free(p);
    return 0;
}

/*
    p     → endereço
    *p    → conteúdo daquele endereço
    &p    → endereço da própria variável ponteiro
    p[i]  → valor da posição i
    &p[i]  → endereço da posição i
*/