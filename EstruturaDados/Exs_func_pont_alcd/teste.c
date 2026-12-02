#include <stdio.h>

void alterar(int n)
{
    n = 50;
}

int main()
{
    int x = 10;

    alterar(x);

    printf("%d\n", x);

    return 0;
}