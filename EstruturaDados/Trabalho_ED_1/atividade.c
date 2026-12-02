#include <stdio.h>
#include <stdlib.h>

typedef struct Medicamento
{
    int codigo;
    char nome[50];
    int quantidade;
    float preco;
} Medicamento;

void cadastrarMedicamentos(Medicamento *medicamentos, int total)
{
    for (int i = 0; i < total; i++)
    {
        printf("\nMedicamento %d\n", i + 1);

        printf("Digite o codigo: ");
        scanf("%d", &(medicamentos + i)->codigo);

        printf("Digite o nome: ");
        scanf(" %49[^\n]", (medicamentos + i)->nome);

        printf("Digite a quantidade: ");
        scanf("%d", &(medicamentos + i)->quantidade);

        printf("Digite o preco: ");
        scanf("%f", &(medicamentos + i)->preco);
    }
}

void listarMedicamentos(Medicamento *medicamentos, int total)
{
    printf("\nLista de medicamentos:\n");
    for (int i = 0; i < total; i++)
    {
        printf("\nMedicamento %d:\n", i + 1);
        printf("Codigo: %d\n", (medicamentos + i)->codigo);
        printf("Nome: %s\n", (medicamentos + i)->nome);
        printf("Quantidade: %d\n", (medicamentos + i)->quantidade);
        printf("Preco: %.2f\n", (medicamentos + i)->preco);
    }
}

void buscarMedicamento(Medicamento *medicamentos, int total)
{
    int codigoBusca;
    printf("Digite o codigo do medicamento: ");
    scanf("%d", &codigoBusca);

    for (int i = 0; i < total; i++)
    {
        if ((medicamentos + i)->codigo == codigoBusca)
        {
            printf("\nMedicamento encontrado:\n");
            printf("Codigo: %d\n", (medicamentos + i)->codigo);
            printf("Nome: %s\n", (medicamentos + i)->nome);
            printf("Quantidade: %d\n", (medicamentos + i)->quantidade);
            printf("Preco: %.2f\n", (medicamentos + i)->preco);
            return;
        }
    }

    printf("Medicamento nao encontrado.\n");
}

int main(void)
{
    Medicamento *medicamentos = NULL;
    int total = 0;
    int opcao;

    do
    {
        printf("\nMenu:\n");
        printf("1 - Cadastrar medicamentos\n");
        printf("2 - Listar medicamentos\n");
        printf("3 - Buscar medicamento por codigo\n");
        printf("4 - Sair\n");
        printf("Digite a opcao desejada: ");
        scanf("%d", &opcao);

        switch (opcao)
        {
            case 1:
                free(medicamentos);
                medicamentos = NULL;
                printf("Digite a quantidade de medicamentos: ");
                scanf("%d", &total);

                if (total <= 0)
                {
                    printf("A quantidade deve ser maior que zero.\n");
                    total = 0;
                    break;
                }

                medicamentos = calloc((size_t) total, sizeof(Medicamento));
                if (medicamentos == NULL)
                {
                    printf("Erro ao alocar memoria.\n");
                    total = 0;
                    break;
                }

                cadastrarMedicamentos(medicamentos, total);
                break;

            case 2:
                if (medicamentos == NULL)
                    printf("Nenhum medicamento cadastrado.\n");
                else
                    listarMedicamentos(medicamentos, total);
                break;

            case 3:
                if (medicamentos == NULL)
                    printf("Nenhum medicamento cadastrado.\n");
                else
                    buscarMedicamento(medicamentos, total);
                break;

            case 4:
                printf("Saindo do programa.\n");
                break;

            default:
                printf("Opcao invalida.\n");
        }
    } while (opcao != 4);

    free(medicamentos);
    return 0;
}