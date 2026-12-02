#include <stdio.h>

void cadastrar(
    char nome[20],
    float *nota1,
    float *nota2,
    float *nota3,
    float *nota4
)
{
    printf("Digite um nome: ");
    scanf("%s", nome);

    printf("Digite a primeira nota: \n");
    scanf("%f", nota1);
    printf("Digite a segunda nota\n: ");
    scanf("%f", nota2);
    printf("Digite a terceira nota: \n");
    scanf("%f", nota3);
    printf("Digite a quarta nota: \n");
    scanf("%f", nota4);
}

float media(
    float nota1,
    float nota2,
    float nota3,
    float nota4
)
{
    float soma; 
    float mediaCalculada;
    soma = nota1 + nota2 + nota3 + nota4;
    mediaCalculada = soma / 4;

    if (mediaCalculada >= 7){

        printf("Aluno aprovado\n");
    }else{

        printf("Aluno reprovado\n");
    }

    return mediaCalculada;
}

int main()
{
    int opcao;
    char nome[20];
    float nota1, nota2, nota3, nota4;
    float resultadoMedia;
    int cadastrado = 0;

    do
    {
        printf("\n---- MENU ----\n");
        printf("1- cadastrar aluno\n");
        printf("2- Calcular media\n");
        printf("3- Sair\n");

        printf("Escolha uma opcap: ");
        scanf("%d", &opcao);
        switch (opcao)
        {
        case 1:
            cadastrar(nome, &nota1, &nota2, &nota3, &nota4);
            cadastrado = 1;
            break;

        case 2:
            if(cadastrado == 1)
            {   resultadoMedia = media(nota1, nota2, nota3, nota4);
                printf("Media: %.2f\n", resultadoMedia);
            }else{
                printf("Nenhum aluno cadastrado\n");
            }

            break;

        case 3:

            break;
        
        default:
            printf("Opcao invalida. \n");
            break;
        }

    } while (opcao != 3);
    

    return 0;
}
