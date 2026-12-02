/*
Modularização + vetor + ponteiros — 0,5
Uma empresa deseja analisar as notas obtidas por 8 candidatos em um processo seletivo.
Crie um programa que leia as 8 notas e armazene-as em um vetor de float.
Implemente obrigatoriamente a função:
void analisarNotas(float notas[], int tamanho,
                   float *media,
                   int *acimaMedia,
                   float *maiorNota);
A função deve:
- calcular a média das notas;
- descobrir a maior nota;
- contar quantos candidatos ficaram acima da média.
A main() deve apenas:
- declarar o vetor;
- ler os dados;
- chamar a função;
- exibir os resultados.
Restrição
A lógica de cálculo da média, maior nota e quantidade acima da média deve ficar dentro de analisarNotas().
Atenção
Aqui existe uma pequena diferença em relação ao exercício anterior:
Para saber quantas notas estão acima da média, primeiro você precisa saber a média.
Pense nisso antes de começar a codificar.
*/

#include <stdio.h>
#include <stdlib.h>

// Calcula os resultados das notas e devolve os valores pela referencia.
void analisarNotas(float notas[], int tamanho, float *media, int *acimaMedia, float *maiorNota)
{
    // Inicializa os valores usados nos calculos.
    float soma = 0.0;
    *maiorNota = notas[0];
    *acimaMedia = 0;

    // Soma as notas e encontra a maior nota do vetor.
    for (int i = 0; i < tamanho; i++)
    {
        soma += notas[i];

        // Atualiza a maior nota quando encontra um valor maior.
        if (notas[i] > *maiorNota)
        {
            *maiorNota = notas[i];
        }
    }

    // Calcula a media depois de somar todas as notas.
    *media = soma / tamanho;

    // Conta quantas notas ficaram acima da media calculada.
    for (int i = 0; i < tamanho; i++)
    {
        if (notas[i] > *media)
        {
            *acimaMedia += 1;
        }
    }

}

int main()
{

    // Declara o vetor de notas e as variaveis dos resultados.
    float notas[8];
    float media, maiorNota;
    int acimaMedia;

    // Le as oito notas informadas pelo usuario.
    printf("Digite as 8 notas: \n");
    scanf("%f %f %f %f %f %f %f %f", &notas[0], &notas[1], &notas[2], &notas[3], &notas[4], &notas[5], &notas[6], &notas[7]);

    // Chama a funcao que realiza todos os calculos.
    analisarNotas(notas, 8, &media, &acimaMedia, &maiorNota);

    // Exibe os resultados obtidos.
    printf("Media: %.2f\n", media);
    printf("maior nota: %.2f\n", maiorNota);
    printf("Quantidade de candidatos acima da media: %d\n", acimaMedia);

    return 0;
}