/*
3) Crie uma estrutura representando uma hora. Essa estrutura deve conter os campos hora, minuto e segundo. Agora, escreva um programa que leia um vetor de cinco posições dessa estrutura e imprima a maior hora.
*/

#include <stdio.h>

// Definição da estrutura Hora
struct Hora
{
    int hora;
    int minuto;
    int segundo;
};

int main()
{
    struct Hora horas[5];

    // Leitura dos dados das horas
    for (int i = 0; i < 5; i++)
    {
        printf("Digite a hora: ");
        scanf("%d", &horas[i].hora);

        printf("Digite o minuto: ");
        scanf("%d", &horas[i].minuto);

        printf("Digite o segundo: ");
        scanf("%d", &horas[i].segundo);
    }

    int indiceMaiorHora = 0;

    // Compara os horários por prioridade: primeiro hora, depois minuto em caso de empate e, por fim, segundo.
    for (int i = 1; i < 5; i++)
    {
        if (horas[i].hora > horas[indiceMaiorHora].hora){
            indiceMaiorHora = i;
        }
        else if (horas[i].hora == horas[indiceMaiorHora].hora && horas[i].minuto > horas[indiceMaiorHora].minuto){
            indiceMaiorHora = i;
        }
        else if (horas[i].hora == horas[indiceMaiorHora].hora && horas[i].minuto == horas[indiceMaiorHora].minuto && horas[i].segundo > horas[indiceMaiorHora].segundo){
            
            indiceMaiorHora = i;
        }

    }


    printf("A maior hora e: %d:%d:%d\n", horas[indiceMaiorHora].hora, horas[indiceMaiorHora].minuto, horas[indiceMaiorHora].segundo);

    return 0;
}