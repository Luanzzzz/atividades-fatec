#include <stdio.h>

void dobrar(int *num)
{
    *num  = *num * 2;
}

int main()
{
    int n;

    printf("Digite um numero: ");
    scanf("%d", &n);

    dobrar(&n);
    printf("O dobro do numero e: %d\n", n);

    return 0;
}