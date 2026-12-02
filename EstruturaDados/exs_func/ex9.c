#include <stdio.h>

int fibo(int n)
{

    if (n <= 1){
        return n;
    }else{

        return fibo(n - 1) + fibo(n - 2);
    }
}

int main()
{

    int posicao, i;

    printf("Digite a posicao: ");
    scanf("%d", &posicao);

    for(i = 1; i <= posicao; i++){

        printf("%d ", fibo(i));
    }

    return 0;
}