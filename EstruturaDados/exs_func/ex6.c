#include <stdio.h>

void converter(float *reais, float *cotacao, float *dolares)
{
    *dolares = *reais / *cotacao;
}

int main()
{
    float reais,cotacao, dolares;


    printf("Digita a cotacao atual do dolar: \n");
    scanf("%f", &cotacao);
    printf("Digite o valor em reais: \n");
    scanf("%f", &reais);

    converter(&reais, &cotacao, &dolares);
    printf("A conversão é: %.2f", dolares);

    return 0;
}