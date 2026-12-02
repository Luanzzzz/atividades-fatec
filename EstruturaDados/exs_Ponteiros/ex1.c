/*
1)C Crie um programa que contenha um array de float com 10 elementos. Imprima o endereço de cada posição desse array.
obs: sem alocação dinâmica.
*/

#include <stdio.h>

int main(){

    // 
    float array[10];
    //preenchimento do array
    for (int i = 0; i < 10; i++){
        array[i] = i + 1;
    }
    //impressao do endereco de cada posicao do array
    for (int i = 0; i < 10; i++){
        printf("Endereço da posicao %d: %p\n", i, &array[i]);
    }
    return 0;
}