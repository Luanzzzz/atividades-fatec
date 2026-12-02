/*
Exercicio 9 - Funções que aloca memoria
Uma função fará o malloc() e devoverá o ponteiro para a main
o programa devera:
1- Ler na main quantors inteiros serão aramazenados
2- chamar criarVetor(n)
3- Dentro da função, alocar memoria para n inteiros
4- A funão deve retornar o endereço locado
5- A main deve verificar se recebeu NULL
6- Ler os numeros
7- Mostrar os numeros
8- Liberar a memoria
*/

#include <stdio.h>
#include <stdlib.h>

int* criarVetor(int n)
{
    // Aloca memoria para n inteiros
    // Retorna o ponteiro para a memoria alocada
    int *vetor = (int*)malloc(n * sizeof(int));
    return vetor;
}

int main()
{
    int n, i;
    int *vetor;

    printf("Digite quantos inteiros deseja armazenar: ");
    scanf("%d", &n);

    // Chama a função criarVetor para alocar memoria
    vetor = criarVetor(n);

    if (vetor == NULL)
    {
        printf("Erro ao alocar memoria\n");
        return 1;
    }

    // Le os numeros
    printf("Digite os %d numeros:\n", n);
    // Armazena os numeros no vetor
    for (i = 0; i < n; i++)
    {
        scanf("%d", &vetor[i]);
    }

    // mostra os numeros
    printf("Os numeros digitados foram:\n");
    // Imprime os numeros armazenados no vetor
    for (i = 0; i < n; i++)
    {
        printf("%d", vetor[i]);

        // Adiciona uma virgula e um spaço entre os numeros, exceto para o ultimo
        if (i < n - 1)
        {
            printf(", ");
        }

    }

    printf("\n");

    free(vetor);
    return 0;
}