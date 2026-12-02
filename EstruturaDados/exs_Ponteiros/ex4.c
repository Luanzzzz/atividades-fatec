/*
4) Crie um programa que contenha um array com 5 elementos inteiros. Leia esse array do teclado e imprima o endereço das posições contendo valores pares.
obs uso de ponteiros sem alocação dinâmica.
*/

#include <stdio.h>

int main()
{
    int vetor[5];
    
    //preenchimento do vetor
    for (int i = 0; i < 5; i++)
    {
        printf("Digite o valor da posicao %d: ", i);
        scanf("%d", &vetor[i]);
    }

    //impressao do endereco das posicoes contendo valores pares
    for (int i = 0; i < 5; i++)
    {
        //verificação se o valor da posição é par
        if (vetor[i] % 2 == 0)
        {
            printf("Endereco na posicao %d: %p\n", i, &vetor[i]);
        }
    }
    return 0;
}