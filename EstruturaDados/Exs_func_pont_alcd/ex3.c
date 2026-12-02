#include <stdio.h>

void calcular(int a, int b, int *soma, int *produto)
{
    *soma = a + b;
    *produto = a * b;
}

int main()
{
    int x, y, soma, produto;

    printf("Digite dois numeros: ");
    scanf("%d" "%d", &x, &y);

    calcular(x, y, &soma, &produto);
    printf("A soma dos numeros e %d\n", soma);
    printf("O produto dos numeros e %d\n", produto);

    return 0;
}