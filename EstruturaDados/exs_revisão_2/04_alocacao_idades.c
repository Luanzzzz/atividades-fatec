/*
Alocação dinâmica
Uma pesquisa precisa armazenar uma quantidade de idades que só será conhecida durante a execução.
O programa deve perguntar:
Quantas pessoas participaram da pesquisa?
Considere que o usuário digitou N.
A partir disso:
1. Aloque dinamicamente um vetor para N idades.
2. Verifique se a alocação funcionou.
3. Leia todas as idades.
4. Crie uma função para encontrar a maior idade.
5. Crie uma função para calcular a média das idades.
6. Mostre os resultados.
7. Libere a memória.
Obrigatoriamente deve existir algo equivalente a:
int *idades;
e você deverá utilizar:
malloc()
sizeof()
free()
*/

#include <stdio.h>
#include <stdlib.h>

int encontrarMaiorIdade(int *idades, int tamanho)
{
    // Procura a maior idade no vetor.
    int maior = idades[0];

    for (int i = 1; i < tamanho; i++)
    {
        if (idades[i] > maior)
        {
            maior = idades[i];
        }
    }
    return maior;
}

float calcularMediaIdades(int *idades, int tamanho)
{
    // Soma as idades e calcula a media.
    int soma = 0;

    for (int i = 0; i < tamanho; i++)
    {
        soma += idades[i];
    }

    return (float)soma / tamanho;
}

int main()
{
    // Le a quantidade para definir o tamanho da alocacao.
    int n;

    printf("Quantas pessoas participaram da pesquisa? ");
    scanf("%d", &n);

    // Reserva memoria para N idades.
    int *idades = (int *) malloc(n * sizeof(int));

    // Verifica se a alocacao foi bem-sucedida.
    if (idades == NULL)
    {
        printf("Erro ao alocar memoria\n");
        return 1;
    }

    // Preenche o vetor com as idades.
    for (int i = 0; i < n; i++)
    {
        printf("Digite a idade da pessoa %d: ", i + 1);
        scanf("%d", &idades[i]);
    }

    int maiorIdade = encontrarMaiorIdade(idades, n);
    // Calcula os resultados com funcoes separadas.
    float mediaIdades = calcularMediaIdades(idades, n);

    // Exibe os resultados da pesquisa.
    printf("Maior idade: %d\n", maiorIdade);
    printf("Media das idades: %.2f\n", mediaIdades);
    printf("Idade digitadas: ");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", idades[i]);
    }
    printf("\n");

    // Libera a memoria dinamica antes de encerrar.
    free(idades);
}

