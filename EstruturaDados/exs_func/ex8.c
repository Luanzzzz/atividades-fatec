#include <stdio.h>

void aplicarAumento(float *salario, float percentual)
{
    float aumento;
    aumento = *salario * (percentual / 100);
    *salario += aumento;
}

int main()
{
    float salario, percentual;

    printf("Digite o salario: ");
    scanf("%f", &salario);

    printf("Digite o percentual do aumento: ");
    scanf("%f", &percentual);

    aplicarAumento(&salario, percentual);

    printf("O salario com aumento e: %.2f\n", salario);

    return 0;
}