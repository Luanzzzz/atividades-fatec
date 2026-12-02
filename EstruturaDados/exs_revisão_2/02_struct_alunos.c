/*
Struct + vetor
Uma escola deseja armazenar informações de 5 alunos.
Cada aluno possui:
nome
matricula
nota1
nota2
Crie:
struct Aluno
Depois crie uma função:
float calcularMedia(struct Aluno aluno);
O programa deve cadastrar os cinco alunos e mostrar:
Nome:
Matrícula:
Média:
Situação:
Considere:
média >= 6 -> Aprovado
média < 6  -> Reprovado
Depois exiba também o aluno com maior média.
Atenção
Não crie cinco variáveis:
aluno1
aluno2
aluno3
...
Use:
struct Aluno alunos[5];
*/

#include <stdio.h>
#include <stdlib.h>

struct Aluno
{
    // Dados cadastrais e notas de cada aluno.
    char nome[50];
    int matricula;
    float nota1;
    float nota2;
};

float calcularMedia(struct Aluno aluno)
{
    // Calcula a media das duas notas.
    return (aluno.nota1 + aluno.nota2) / 2;
}

int main()
{
    // Vetor de estruturas para armazenar os cinco alunos.
    struct Aluno alunos[5];

    // Cadastro dos alunos.
    for (int i = 0; i < 5; i++)
    {
        printf("Digite o nome do aluno %d: ", i + 1);
        scanf("%s", alunos[i].nome);

        printf("Digite a matricula do aluno %d: ", i + 1);
        scanf("%d", &alunos[i].matricula);

        printf("Digite a nota 1 do aluno %d: ", i + 1);
        scanf("%f", &alunos[i].nota1);

        printf("Digite a nota 2 do aluno %d: ", i + 1);
        scanf("%f", &alunos[i].nota2);
    }

    float maiorMedia = calcularMedia(alunos[0]);
    // Inicializa a busca pela maior media.
    int indiceMaiorMedia = 0;

    for (int i = 0; i < 5; i++)
    {
        float media = calcularMedia(alunos[i]);

        printf("\nNome: %s\n", alunos[i].nome);
        printf("Matricula: %d\n", alunos[i].matricula);
        printf("Media: %.2f\n", media);

        // Media igual ou superior a 6 indica aprovacao.
        if (media >= 6)
        {
            printf("Situação: Aprovado\n");
        }else{
            printf("Situação: Reprovado\n");
        }
    }

    printf("\nAluno com maior média:\n");

    for (int i = 1; i < 5; i++)
    {
        float media = calcularMedia(alunos[i]);

        if (media > maiorMedia)
        {
            maiorMedia = media;
            indiceMaiorMedia = i;
        }
    }

    printf("Nome: %s\n", alunos[indiceMaiorMedia].nome);
    printf("Matricula: %d\n", alunos[indiceMaiorMedia].matricula);
    printf("Media: %.2f\n", maiorMedia);

    return 0;
}