/*
Ponteiro + função
Faça um programa que leia dois números inteiros:
A
B
Crie a função:
void ordenar(int *a, int *b);
Após a chamada:
ordenar(&a, &b);
a função deverá garantir que:
a = menor valor
b = maior valor
Exemplo:
Entrada:

a = 50
b = 10
Depois da função:
a = 10
b = 50
Restrição
A função precisa alterar as variáveis originais da main().
Não pode retornar os valores usando return.
*/

#include <stdio.h>

void ordenar(int *a, int *b)
{
    // Troca os valores apontados quando estao fora da ordem.
    if (*a > * b)
    {
        int temp = * a;
        *a = *b;
        *b = temp;
    }
}

int main()
{
    // Variaveis que serao alteradas pela funcao usando ponteiros.
    int a, b;

    // Entrada dos dois valores inteiros.
    printf("Digite o valor de A: ");
    scanf("%d", &a);

    printf("Digite o valor de B: ");
    scanf("%d", &b);

    ordenar(&a, &b);
    // A funcao altera as variaveis originais por seus enderecos.

    // Saida dos valores ordenados.
    printf("A: %d, B: %d\n", a, b);
}