/*
Simulado de prova prática
Esse eu considero o mais importante da bateria.
Uma empresa deseja controlar seus funcionários.
A quantidade de funcionários será informada pelo usuário durante a execução.
Cada funcionário possui:
codigo
nome
salario
idade
Você deverá criar:
struct Funcionario
O programa deve possuir um menu:
1 - Cadastrar funcionários
2 - Listar funcionários
3 - Buscar funcionário
4 - Mostrar maior salário
5 - Mostrar média salarial
6 - Mostrar funcionários acima da média
0 - Sair
Requisitos
A quantidade de funcionários deve ser armazenada usando alocação dinâmica.
Crie pelo menos estas funções:
void cadastrar(...);

void listar(...);

int buscarFuncionario(...);

float calcularMedia(...);

int encontrarMaiorSalario(...);
Na busca:
Digite o código:
Se encontrar:
Código
Nome
Salário
Idade
Caso contrário:
Funcionário não encontrado.
Quando o programa terminar:
free(...)
deve ser utilizado corretamente.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    // Dados armazenados para cada funcionario.
    int codigo;
    char nome[50];
    float salario;
    int idade;
} Funcionario;

void cadastrarFuncionarios(Funcionario *funcionarios, int quantidade)
{
    // Cadastra os funcionarios no vetor dinamico.
    for (int i = 0; i < quantidade; i++)
    {
        printf("Digite o codigo do funcionario %d: ", i + 1);
        scanf("%d", &funcionarios[i].codigo);

        printf("Digite o nome do funcionario %d: ", i + 1);
        scanf(" %s", funcionarios[i].nome);

        printf("Digite o salario do funcionario %d: ", i + 1);
        scanf("%f", &funcionarios[i].salario);

        printf("Digite a idade do funcionario %d: ", i + 1);
        scanf("%d", &funcionarios[i].idade);
    }
}


void listarFuncionarios(Funcionario *funcionarios, int quantidade)
{
    // Percorre e exibe os funcionarios cadastrados.
    for (int i = 0; i < quantidade; i++)
    {
        printf("Funcionario %d:\n", i + 1);
        printf("Codigo: %d\n", funcionarios[i].codigo);
        printf("Nome: %s\n", funcionarios[i].nome);
        printf("Salario: %.2f\n", funcionarios[i].salario);
        printf("Idade: %d\n", funcionarios[i].idade);
        printf("\n");
    }
}

int buscarFuncionario(Funcionario *funcionarios, int quantidade, int codigo)
{
    // Busca pelo codigo e retorna o indice ou -1.
    for (int i = 0; i < quantidade; i++)
    {
        if (funcionarios[i].codigo == codigo)
        {
            return i;
        }
    }
    return -1;
}

float calcularMediaSalarial(Funcionario *funcionarios, int quantidade)
{
    // Soma os salarios e calcula a media.
    float somaSalarios = 0.0;

    for (int i = 0; i < quantidade; i++)
    {
        somaSalarios += funcionarios[i].salario;
    }

    return somaSalarios / quantidade;
}

int encontrarMaiorSalario(Funcionario *funcionarios, int quantidade)
{
    // Retorna o indice do funcionario de maior salario.
    int indiceMaior = 0;

    for (int i = 1; i < quantidade; i++)
    {
        if (funcionarios[i].salario > funcionarios[indiceMaior].salario)
        {
            indiceMaior = i;
        }
    }
    return indiceMaior;
}

void mostrarFuncionariosAcimaDaMedia(Funcionario *funcionarios, int quantidade, float media)
{
    // Exibe os funcionarios acima da media.
    printf("Funcionarios com salario acima da media (%.2f):\n", media);
    for (int i = 0; i < quantidade; i++)
    {
        if (funcionarios[i].salario > media)
        {
            printf("Codigo: %d, Nome: %s, Salario: %.2f, Idade: %d\n",
                   funcionarios[i].codigo,
                   funcionarios[i].nome,
                   funcionarios[i].salario,
                   funcionarios[i].idade);
        }
    }
}

int main()
{
    // Controla o menu e a quantidade de funcionarios cadastrados.
    int quantidade;
    int opcao;
    int cadastrados = 0;

    printf("Digite a quantidade de funcionarios: ");
    scanf("%d", &quantidade);

    // Aloca dinamicamente o vetor de funcionarios.
    Funcionario *funcionarios = (Funcionario *)malloc(quantidade * sizeof(Funcionario));

    // Verifica se a alocacao foi bem-sucedida.
    if (funcionarios == NULL)
    {
        printf("Erro ao alocar memoria.\n");
        return 1;
    }

    // Mantem o menu ativo ate a opcao 0.
    do
    {
        printf("\nMenu\n");

        printf("1 - Cadastrar funcionarios\n");
        printf("2 - Listar funcionarios\n");
        printf("3 - Buscar funcionarios\n");
        printf("4 - Mostrar maior salario\n");
        printf("5 - Mostrar media salarial\n");
        printf("6 - Mostrar funcioanrio acima da media\n");
        printf("0 -Sair\n");

        printf("Esolha uma opcao: \n");
        scanf("%d", &opcao);

        // Direciona a execucao para a operacao escolhida.
        switch (opcao)
        {
            // Cadastro dos funcionarios.
            case 1:
                cadastrarFuncionarios(funcionarios, quantidade);
                cadastrados = quantidade;
                break;
            
            // Listagem dos funcionarios.
            case 2:
            {
                if (cadastrados == 0)
                {
                    printf("Cadastre os funcionarios primeiro.\n");
                    break;
                }
                listarFuncionarios(funcionarios, quantidade);
                break;
            }
            
            // Busca por codigo.
            case 3:
            {
                if (cadastrados == 0)
                {
                    printf("Cadastre os funcionarios primeiro.\n");
                    break;
                }
                int codigo;
                printf("Digite o codigo do funcionario a ser buscado: ");
                scanf("%d", &codigo);
                int indice = buscarFuncionario(funcionarios, quantidade, codigo);
                if (indice != -1)
                {
                    printf("Funcionario encontrado:\n");
                    printf("Codigo: %d\n", funcionarios[indice].codigo);
                    printf("Nome: %s\n", funcionarios[indice].nome);
                    printf("Salario: %.2f\n", funcionarios[indice].salario);
                    printf("Idade: %d\n", funcionarios[indice].idade);
                }
                else
                {
                    printf("Funcionario nao encontrado.\n");
                }

                break;
            }
            
            // Exibe o maior salario.
            case 4:
            {
                if (cadastrados == 0)
                {
                    printf("Cadastre os funcionarios primeiro.\n");
                    break;
                }
                int indiceMaior = encontrarMaiorSalario(funcionarios, quantidade);
                printf("Funcionario com maior salario:\n");
                printf("Codigo: %d\n", funcionarios[indiceMaior].codigo);
                printf("Nome: %s\n", funcionarios[indiceMaior].nome);
                printf("Salario: %.2f\n", funcionarios[indiceMaior].salario);
                printf("Idade: %d\n", funcionarios[indiceMaior].idade);
                break;
            }
            
            // Exibe a media salarial.
            case 5:
            {
                if (cadastrados == 0)
                {
                    printf("Cadastre os funcionarios primeiro.\n");
                    break;
                }
                float media = calcularMediaSalarial(funcionarios, quantidade);
                printf("Media salarial %.2f\n", media);
                break;
            }
            
            // Exibe quem esta acima da media.
            case 6:
            {
                if (cadastrados == 0)
                {
                    printf("Cadastre os funcionarios primeiro.\n");
                    break;
                }
                float mediaSalarial = calcularMediaSalarial(funcionarios, quantidade);
                mostrarFuncionariosAcimaDaMedia(funcionarios, quantidade, mediaSalarial);
                break;
            }
            
            // Encerra o programa e libera a memoria depois do menu.
            case 0:
                printf("Saindo do programa.\n");
                break;
            // Trata opcoes que nao existem no menu.
            default:
                printf("Opcao invalida. Tente novamente.\n");   

    }

}while (opcao != 0);

    // Libera a memoria dinamica antes de encerrar.
    free(funcionarios);
    return 0;
}