#include <stdio.h>


void trocar(int *a, int *b){
    int y = *a;
    *a = *b;
    *b = y; 
}

int main()
{
    int a, b;

    printf("Digite dois numeros: ");
    scanf("%d %d", &a, &b);

    trocar(&a, &b);
    
    printf("Os numeros trocados sao: %d e %d\n", a, b);
    return 0;
}