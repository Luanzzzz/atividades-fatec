#include <stdio.h>

int somatorio(int n)
{
    if (n <=1){
        return n;
    }else{
        
        return n + somatorio(n - 1);
    }
}

int main()
{
    int n, resultado;

    printf("Digite um numero: ");
    scanf("%d", &n);

    resultado = somatorio(n);

    printf("O somatorio de %d e: %d\n", n, resultado);
    
    return 0;
}