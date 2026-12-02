#include <stdio.h>
#include <stdlib.h>

int main()
{

    int *p;

    p = malloc(sizeof(int));
 
    if (p == NULL)
    {
        printf("Erro de alocacao de memoria\n");
        return 1;
    }

    printf("Digite um numero: ");
    scanf("%d", p);

    printf("O numero digitado e: %d\n", *p);

    free(p);
    return 0;
    
}