/*
5. implementar uma função + ponteiros
criar uma func: void extremos(int *vetor, int tamanho, int *maior, int *menor);
Ela deve receber um vetor de inteiros
Armazenar nas variavies apontadas por maior e menor elemento

A main deve:
- ler n
- alocar vetor dinamicamente
- ler os valores
- chamar extremos()
- mostrar maior e menor
- liberar memoria

restrições: extremos deve ser void. Os resultados prescisam voltar pelos ponteiros
*/

#include <stdio.h>
#include <stdlib.h>

void extremos(int *vetor, int tamanho, int *maior, int *menor)
{
    *maior = vetor[0];
    *menor = vetor[0];

    for (int i = 1; i < tamanho; i++)
    {
        if (vetor[i] > *maior)
        {
            *maior = vetor[i];
        }
        if (vetor[i] < *menor)
        {
            *menor = vetor[i];
        }
    }
}

int main()
{
    int n, *vetor, maior, menor;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    vetor = malloc(n * sizeof(int));
    if (vetor == NULL)
    {
        printf("Erro de alocacao de memoria");
        return 1;
    }

    printf("Digite os valores do vetor: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &vetor[i]);
    }

    extremos(vetor, n, &maior, &menor);

    printf("Maior elemento: %d\n", maior);
    printf("Menor elemento: %d\n", menor);

    free(vetor);
    return 0;

}