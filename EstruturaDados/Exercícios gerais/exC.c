/* Pesquisa da prefeitura: calcula médias, maior salário e percentual abaixo de R$ 380,00. */

#include <stdio.h>

#define MAX_HABITANTES 100

/* Guarda as informações coletadas de um habitante. */
struct Habitantes
{
    float salario;
    int numFilhos;
};

/* Lê os habitantes e devolve, pelo ponteiro, a quantidade que foi registrada. */
void lerDados(struct Habitantes habitantes[], int *numHabitantes)
{
    int i = 0;
    char continuar = 's';

    /* Continua enquanto a resposta for 's' e ainda houver espaço no vetor. */
    while (i < MAX_HABITANTES && (continuar == 's' || continuar == 'S'))
    {
        printf("\n--- Habitante %d ---\n", i + 1);
        printf("Digite o salario: ");
        scanf("%f", &habitantes[i].salario);
        printf("Digite o numero de filhos: ");
        scanf("%d", &habitantes[i].numFilhos);

        i++;

        /* O espaço antes de %c descarta o Enter que sobrou da leitura anterior. */
        if (i < MAX_HABITANTES)
        {
            printf("Deseja continuar? (s/n): ");
            scanf(" %c", &continuar);
        }
    }

    /* Atualiza a variável da main com a quantidade efetivamente lida. */
    *numHabitantes = i;
}

/* Soma os salários e calcula a média salarial da população. */
void calcularMediaSalario(const struct Habitantes habitantes[], int numHabitantes,
                          float *mediaSalario)
{
    float somaSalarios = 0.0f;
    int i;

    for (i = 0; i < numHabitantes; i++)
    {
        somaSalarios += habitantes[i].salario;
    }

    *mediaSalario = somaSalarios / numHabitantes;
}

/* Soma o número de filhos e calcula a média por habitante. */
void calcularMediaFilhos(const struct Habitantes habitantes[], int numHabitantes,
                         float *mediaFilhos)
{
    int somaFilhos = 0;
    int i;

    for (i = 0; i < numHabitantes; i++)
    {
        somaFilhos += habitantes[i].numFilhos;
    }

    *mediaFilhos = (float)somaFilhos / numHabitantes;
}

/* Percorre o vetor para encontrar o maior salário informado. */
void calcularMaiorSalario(const struct Habitantes habitantes[], int numHabitantes,
                          float *maiorSalario)
{
    float maior = habitantes[0].salario;
    int i;

    for (i = 1; i < numHabitantes; i++)
    {
        if (habitantes[i].salario > maior)
        {
            maior = habitantes[i].salario;
        }
    }

    *maiorSalario = maior;
}

/* Conta salários menores que R$ 380,00 e transforma a contagem em percentual. */
void calcularPercentual(const struct Habitantes habitantes[], int numHabitantes,
                        float *percentual)
{
    int abaixo380 = 0;
    int i;

    for (i = 0; i < numHabitantes; i++)
    {
        if (habitantes[i].salario < 380.0f)
        {
            abaixo380++;
        }
    }

    *percentual = ((float)abaixo380 / numHabitantes) * 100.0f;
}

/* Coordena a leitura, os cálculos e a apresentação dos resultados. */
int main(void)
{
    struct Habitantes habitantes[MAX_HABITANTES];
    int numHabitantes = 0;
    float mediaSalario;
    float mediaFilhos;
    float maiorSalario;
    float percentual;

    /* Coleta os dados até a pessoa responsável responder 'n'. */
    lerDados(habitantes, &numHabitantes);

    /* Evita divisão por zero se não houver nenhum registro. */
    if (numHabitantes == 0)
    {
        printf("Nenhum habitante foi informado.\n");
        return 0;
    }

    /* Passa a quantidade de habitantes como int; somente os resultados usam ponteiro. */
    calcularMediaSalario(habitantes, numHabitantes, &mediaSalario);
    calcularMediaFilhos(habitantes, numHabitantes, &mediaFilhos);
    calcularMaiorSalario(habitantes, numHabitantes, &maiorSalario);
    calcularPercentual(habitantes, numHabitantes, &percentual);

    /* Exibe as quatro estatísticas solicitadas no enunciado. */
    printf("\n===== RESULTADOS =====\n");
    printf("Media de salario: R$ %.2f\n", mediaSalario);
    printf("Media de filhos: %.2f\n", mediaFilhos);
    printf("Maior salario: R$ %.2f\n", maiorSalario);
    printf("Percentual com salario inferior a R$ 380,00: %.2f%%\n", percentual);

    return 0;
}