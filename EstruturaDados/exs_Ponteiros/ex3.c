/*
3) Crie uma função que receba como parametro um vetor e o imprima. Não utilze índices para percorrer o vetor, apenas aritmética de ponteiros.
obs uso de ponteiros sem alocação dinâmica.
*/

#include <stdio.h>

    //funcao para imprimir o vetor
    void imprimirVetor(int *vetor, int tamanho)
    {
        //impressao do vetor
        for (int i = 0; i < tamanho; i++){
            printf("%d\n", *(vetor + i));
        }
    }

int main()
{
    //preenchimento do vetor
    int vetor[5] = {1, 2, 3, 4, 5};
    imprimirVetor(vetor, 5);

    
    return 0;
}