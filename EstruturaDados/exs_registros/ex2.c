/*
2) Crie uma estrutura representando um aluno de uma disciplina. Essa estrutura deve conter o numero de matricula do aluno, seu nome e as notas de três provas. Agora, escreva um programa que leia os dados de cinco alunos e os armazene nessa estrutura. Em seguida, exiba o nome e a matricula do aluno que possui a maior média geral dentre os cinco.
*/

#include <stdio.h>

// Definição da estrutura Aluno
struct Aluno {
    int matricula;
    char nome[50];
    float notas[3];
};

// Função para calcular a média de um aluno
float calcularMedia(struct Aluno aluno)
{
    return (aluno.notas[0] + aluno.notas[1] + aluno.notas[2]) / 3;
}

int main()
{
    // Declaração do vetor de alunos
    struct Aluno alunos[5];

    // Leitura dos dados dos alunos
    for (int i = 0; i < 5; i++)
    {
        printf("Digite a matricula do aluno %d: ", i + 1);
        scanf("%d", &alunos[i].matricula);
        // Limpa o buffer do teclado
        getchar();

        printf("Digite o nome do aluno %d: ", i + 1);
        fgets(alunos[i].nome, 50, stdin);

        // Limpa o buffer do teclado
        getchar();

        printf("Digite as notas do aluno %d: ", i + 1);
        scanf("%f", &alunos[i].notas[0]);
        scanf("%f", &alunos[i].notas[1]);
        scanf("%f", &alunos[i].notas[2]);
    }

    // Cálculo da média de cada aluno
    float maiorMedia = 0;
    int maiorMediaIndex = 0;

    // Busca pelo aluno com a maior média
    for (int i = 0; i < 5; i++)
    {
        // Cálculo da média do aluno
        float media = calcularMedia(alunos[i]);
        
        // Atualização da maior média e do índice do aluno com a maior média
        if (media > maiorMedia)
        {
            maiorMedia = media;
            maiorMediaIndex = i;
        }
    }

    // Exibição dos resultados
    printf("O aluno com a maior media e: %s\n", alunos[maiorMediaIndex].nome);
    printf("A matricula do aluno com a maior media e: %d\n", alunos[maiorMediaIndex].matricula);
    printf("A media do aluno com a maior media e: %f\n", maiorMedia);
    printf("Nota 1: %f\n", alunos[maiorMediaIndex].notas[0]);
    printf("Nota 2: %f\n", alunos[maiorMediaIndex].notas[1]);
    printf("Nota 3: %f\n", alunos[maiorMediaIndex].notas[2]);

    return 0;
}