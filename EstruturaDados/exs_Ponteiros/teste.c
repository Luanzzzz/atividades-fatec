#include <stdio.h>

int a = 10;
int b = 20;

int *p = &a;
int *q = &b;

int main(void)
{
    *p = *q + 5;
    q = p;
    *q = 50;

    printf("a: %d\n", a);
    printf("b: %d\n", b);
    printf("p: %d\n", *p);
    printf("q: %d\n", *q);

    return 0;
}