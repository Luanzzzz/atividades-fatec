/*/
3) Ponteiros + alocação dinâmica + realloc — 0,5
Faça um programa que pergunte inicialmente quantos números reais o usuário deseja armazenar.
O programa deve:
1. Ler a quantidade inicial n.
2. Alocar dinamicamente memória para n valores do tipo float.
3. Ler os valores.
4. Perguntar quantos novos valores o usuário deseja adicionar.
5. Redimensionar o vetor utilizando realloc().
6. Ler apenas os novos valores.
7. Exibir todos os valores armazenados.
8. Calcular e apresentar a média.
9. Liberar a memória antes do término do programa.
Exemplo conceitual
Se inicialmente:
n = 3

10
20
30
e depois o usuário desejar adicionar:
2 valores
o vetor deverá passar a comportar:
10 20 30 40 50
sem perder os três valores anteriores.
Requisitos obrigatórios
Você deve utilizar:
malloc()
realloc()
free()
E verificar se a alocação de memória foi realizada com sucesso.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, novosValores;        // Quantidade inicial e quantidade adicionada.
    float *vetor;               // Ponteiro para o vetor criado na memória.
    float soma = 0.0;           // Acumula a soma de todos os números.

    // Pergunta quantos números serão armazenados inicialmente.
    printf("Quantidade de numeros reais a serem armazenados: ");
    scanf("%d", &n);

    // Reserva memória para n valores do tipo float.
    vetor = (float *)malloc(n * sizeof(float));

    // Verifica se a alocação de memória foi realizada com sucesso.
    if (vetor == NULL)
    {
        printf("Erro na alocacao de memoria\n");
        return 1;
    }

    // Solicita os valores iniciais ao usuário.
    printf("Digite os %d numeros reais: \n", n);
    
    // Preenche as primeiras n posições e soma os valores lidos.
    for (int i = 0; i < n; i++)
    {
        printf("Numero %d: ", i + 1);
        scanf("%f", &vetor[i]);
        soma += vetor[i];
    }

    // Pergunta quantos novos valores serão adicionados ao vetor.
    printf("Quantos novos valores deseja adicionar? ");
    scanf("%d", &novosValores);

    // Redimensiona o vetor para guardar os valores antigos e os novos.
    // O realloc mantém os valores já armazenados quando a operação funciona.
    vetor = (float *)realloc(vetor, (n + novosValores) * sizeof(float));

    // Verifica se o redimensionamento foi realizado com sucesso.
    if (vetor == NULL)
    {
        printf("Erro na alocacao de memoria\n");
        return 1;
    }

    // Solicita somente os valores novos.
    printf("Digite os %d novos numeros reais: \n", novosValores);

    // Começa na posição n porque as posições anteriores já estão preenchidas.
    for (int i = n; i < n + novosValores; i++)
    {
        printf("Numero %d: ", i + 1);
        scanf("%f", &vetor[i]);
        soma += vetor[i];
    }

    // Exibe os valores antigos e os valores adicionados.
    printf("Todos os valores armazenados: \n");

    for (int i = 0; i < n + novosValores; i++)
    {
        printf("%.2f\n", vetor[i]);
    }

    // Calcula a média usando a soma e a quantidade total de valores.
    float media = soma / (n + novosValores);
    
    printf("Media dos valores: %.2f\n", media);

    // Libera a memória alocada dinamicamente antes de encerrar.
    free(vetor);
    
    // Encerra o programa corretamente.
    return 0;

}
