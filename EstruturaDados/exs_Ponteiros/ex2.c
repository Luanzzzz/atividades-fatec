/*
2) Crie uma matriz de float que contenha 3 linhas e 3 colunas. Imprima o endereço de cada posição dessa matriz
obs uso de ponteiros sem alocação dinâmica.
*/

#include <stdio.h>

int main()
{
    float matriz[3][3];
    //preenchimento da matriz
    for (int i = 0; i < 3; i++){ //linhas
        for (int j = 0; j < 3; j++){ //colunas
            matriz[i][j] = i + j;
        }
    }

    //impressao do endereco de cada posicao da matriz
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            prinf("Endereço na posicao [%d][%d]: %p\n", i, j, &matriz[i][j]);
        }
    }
    return 0;
}