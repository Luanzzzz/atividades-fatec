/*
 * Controle mensal de vendas de ate quatro vendedores.
 */

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MAX_VENDEDORES 4
#define MAX_MESES 12
#define TAM_NOME 50

/* Guarda os dados de um vendedor e suas vendas ao longo dos 12 meses. */
typedef struct {
    int codigo;
    char nome[TAM_NOME];
    float vendas[MAX_MESES];
    bool vendaCadastrada[MAX_MESES];
} Vendedor;

/* Le um inteiro e descarta caracteres invalidos para evitar repeticao infinita do menu. */
bool lerInteiro(const char *mensagem, int *valor) {
    int caractere;

    printf("%s", mensagem);
    if (scanf("%d", valor) == 1) {
        return true;
    }

    /* Limpa a entrada invalida ate o fim da linha. */
    while ((caractere = getchar()) != '\n' && caractere != EOF) {
    }

    printf("Entrada invalida. Digite um numero.\n");
    return false;
}

/* Le um valor monetario e impede que valores negativos sejam cadastrados. */
bool lerValorVenda(float *valor) {
    int caractere;

    printf("Digite o valor da venda: R$ ");
    if (scanf("%f", valor) != 1) {
        while ((caractere = getchar()) != '\n' && caractere != EOF) {
        }
        printf("Valor invalido.\n");
        return false;
    }

    if (*valor < 0.0f) {
        printf("O valor da venda nao pode ser negativo.\n");
        return false;
    }

    return true;
}

/* Procura um vendedor pelo codigo e devolve seu indice ou -1 quando nao existe. */
int encontrarVendedor(const Vendedor vendedores[], int numVendedores, int codigo) {
    for (int i = 0; i < numVendedores; i++) {
        if (vendedores[i].codigo == codigo) {
            return i;
        }
    }

    return -1;
}

/* Cadastra um vendedor somente quando ainda ha espaco e o codigo e inedito. */
void cadastrarVendedor(Vendedor vendedores[], int *numVendedores) {
    int codigo;
    Vendedor *novoVendedor;

    if (*numVendedores >= MAX_VENDEDORES) {
        printf("Numero maximo de vendedores atingido.\n");
        return;
    }

    if (!lerInteiro("Digite o codigo do vendedor: ", &codigo)) {
        return;
    }

    if (encontrarVendedor(vendedores, *numVendedores, codigo) != -1) {
        printf("Vendedor ja cadastrado.\n");
        return;
    }

    /* Usa a proxima posicao livre somente depois de validar o codigo. */
    novoVendedor = &vendedores[*numVendedores];
    printf("Digite o nome do vendedor: ");
    if (scanf(" %49[^\n]", novoVendedor->nome) != 1) {
        printf("Nome invalido.\n");
        return;
    }

    novoVendedor->codigo = codigo;

    /* Inicializa os 12 meses e marca que nenhuma venda foi informada ainda. */
    for (int mes = 0; mes < MAX_MESES; mes++) {
        novoVendedor->vendas[mes] = 0.0f;
        novoVendedor->vendaCadastrada[mes] = false;
    }

    (*numVendedores)++;
    printf("Vendedor cadastrado com sucesso.\n");
}

/* Cadastra uma unica venda para o vendedor e mes escolhidos. */
void cadastrarVenda(Vendedor vendedores[], int numVendedores) {
    int codigoVendedor;
    int indiceVendedor;
    int mes;
    float valor;

    if (!lerInteiro("Digite o codigo do vendedor: ", &codigoVendedor)) {
        return;
    }

    indiceVendedor = encontrarVendedor(vendedores, numVendedores, codigoVendedor);
    if (indiceVendedor == -1) {
        printf("Vendedor nao encontrado.\n");
        return;
    }

    if (!lerInteiro("Digite o mes da venda: ", &mes)) {
        return;
    }

    if (mes < 1 || mes > MAX_MESES) {
        printf("Mes invalido. Digite um numero de 1 a 12.\n");
        return;
    }

    if (vendedores[indiceVendedor].vendaCadastrada[mes - 1]) {
        printf("Venda ja cadastrada para este vendedor neste mes.\n");
        return;
    }

    if (!lerValorVenda(&valor)) {
        return;
    }

    /* Registra inclusive uma venda de valor zero, caso ela seja informada. */
    vendedores[indiceVendedor].vendas[mes - 1] = valor;
    vendedores[indiceVendedor].vendaCadastrada[mes - 1] = true;
    printf("Venda cadastrada com sucesso.\n");
}

/* Mostra a venda de um vendedor em um mes especifico. */
void consultarVendaDoMes(const Vendedor vendedores[], int numVendedores) {
    int codigoVendedor;
    int indiceVendedor;
    int mes;

    if (!lerInteiro("Digite o codigo do vendedor: ", &codigoVendedor) ||
        !lerInteiro("Digite o mes da venda: ", &mes)) {
        return;
    }

    indiceVendedor = encontrarVendedor(vendedores, numVendedores, codigoVendedor);
    if (indiceVendedor == -1) {
        printf("Vendedor nao encontrado.\n");
        return;
    }

    if (mes < 1 || mes > MAX_MESES) {
        printf("Mes invalido. Digite um numero de 1 a 12.\n");
        return;
    }

    if (!vendedores[indiceVendedor].vendaCadastrada[mes - 1]) {
        printf("Nenhuma venda encontrada.\n");
        return;
    }

    printf("Venda de %s no mes %d: R$ %.2f\n", vendedores[indiceVendedor].nome,
           mes, vendedores[indiceVendedor].vendas[mes - 1]);
}

/* Soma as vendas dos 12 meses de um vendedor. */
void consultarTotalVendas(const Vendedor vendedores[], int numVendedores) {
    int codigoVendedor;
    int indiceVendedor;
    float totalVendas = 0.0f;

    if (!lerInteiro("Digite o codigo do vendedor: ", &codigoVendedor)) {
        return;
    }

    indiceVendedor = encontrarVendedor(vendedores, numVendedores, codigoVendedor);
    if (indiceVendedor == -1) {
        printf("Vendedor nao encontrado.\n");
        return;
    }

    /* Acumula todos os meses, inclusive os que permanecem em zero. */
    for (int mes = 0; mes < MAX_MESES; mes++) {
        totalVendas += vendedores[indiceVendedor].vendas[mes];
    }

    printf("Total de vendas de %s: R$ %.2f\n", vendedores[indiceVendedor].nome,
           totalVendas);
}

/* Encontra o vendedor cuja venda e maior no mes informado. */
void consultarVendedorMaisVendeu(const Vendedor vendedores[], int numVendedores) {
    int mes;
    int indiceMaior = -1;

    if (!lerInteiro("Digite o mes da venda: ", &mes)) {
        return;
    }

    if (mes < 1 || mes > MAX_MESES) {
        printf("Mes invalido. Digite um numero de 1 a 12.\n");
        return;
    }

    /* Compara cada vendedor com o maior valor encontrado ate o momento. */
    for (int i = 0; i < numVendedores; i++) {
        if (indiceMaior == -1 ||
            vendedores[i].vendas[mes - 1] > vendedores[indiceMaior].vendas[mes - 1]) {
            indiceMaior = i;
        }
    }

    if (indiceMaior == -1 || !vendedores[indiceMaior].vendaCadastrada[mes - 1]) {
        printf("Nenhuma venda cadastrada para este mes.\n");
        return;
    }

    printf("Maior venda no mes %d: vendedor %s (codigo %d), R$ %.2f\n", mes,
           vendedores[indiceMaior].nome, vendedores[indiceMaior].codigo,
           vendedores[indiceMaior].vendas[mes - 1]);
}

/* Soma as vendas de cada mes e mostra aquele cujo total e o maior. */
void consultarMesMaisVendas(const Vendedor vendedores[], int numVendedores) {
    int mesMaior = -1;
    float maiorTotal = 0.0f;

    /* Calcula separadamente o total de cada um dos 12 meses. */
    for (int mes = 0; mes < MAX_MESES; mes++) {
        float totalDoMes = 0.0f;
        bool existeVenda = false;

        for (int vendedor = 0; vendedor < numVendedores; vendedor++) {
            totalDoMes += vendedores[vendedor].vendas[mes];
            if (vendedores[vendedor].vendaCadastrada[mes]) {
                existeVenda = true;
            }
        }

        if (existeVenda && (mesMaior == -1 || totalDoMes > maiorTotal)) {
            mesMaior = mes;
            maiorTotal = totalDoMes;
        }
    }

    if (mesMaior == -1) {
        printf("Nenhuma venda cadastrada.\n");
        return;
    }

    printf("Mes com mais vendas: %d, total de R$ %.2f\n", mesMaior + 1, maiorTotal);
}

/* Exibe o menu principal do programa. */
void mostrarMenu(void) {
    printf("\nMenu:\n");
    printf("1. Cadastrar vendedor\n");
    printf("2. Cadastrar venda\n");
    printf("3. Consultar as vendas de um funcionario em determinado mes\n");
    printf("4. Consultar o total das vendas de determinado vendedor\n");
    printf("5. Mostrar o vendedor que mais vendeu em determinado mes\n");
    printf("6. Mostrar o mes com mais vendas\n");
    printf("7. Finalizar o programa\n");
}

/* Controla o menu ate que o usuario escolha finalizar ou encerre a entrada. */
int main(void) {
    Vendedor vendedores[MAX_VENDEDORES] = {0};
    int numVendedores = 0;
    int opcao;

    while (true) {
        mostrarMenu();

        if (!lerInteiro("Digite a opcao desejada: ", &opcao)) {
            if (feof(stdin)) {
                printf("\nPrograma finalizado.\n");
                break;
            }
            continue;
        }

        /* Direciona a escolha do usuario para a funcionalidade correspondente. */
        switch (opcao) {
            case 1:
                cadastrarVendedor(vendedores, &numVendedores);
                break;
            case 2:
                cadastrarVenda(vendedores, numVendedores);
                break;
            case 3:
                consultarVendaDoMes(vendedores, numVendedores);
                break;
            case 4:
                consultarTotalVendas(vendedores, numVendedores);
                break;
            case 5:
                consultarVendedorMaisVendeu(vendedores, numVendedores);
                break;
            case 6:
                consultarMesMaisVendas(vendedores, numVendedores);
                break;
            case 7:
                printf("Programa finalizado.\n");
                return EXIT_SUCCESS;
            default:
                printf("Opcao invalida.\n");
                break;
        }
    }

    return EXIT_SUCCESS;
}
