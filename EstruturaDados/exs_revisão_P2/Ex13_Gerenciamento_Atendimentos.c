/*
Uma empresa de suporte técnico recebe solicitações de atendimento. Cada solicitação possui um número de protocolo inteiro e deve ser atendida na mesma ordem em que chegou.

O sistema precisa cadastrar solicitações, atender a próxima solicitação, consultar o próximo protocolo sem removê-lo, contar quantas solicitações estão aguardando e liberar todos os registros.

Escolha a estrutura de dados adequada e implemente o programa em C. As operações de cadastrar e atender deverão ter complexidade O(1), sem percorrer todos os elementos da estrutura.
Exemplo de execução
Operação	Resultado
Cadastrar 101	Armazenado
Cadastrar 102	Armazenado
Cadastrar 103	Armazenado
Atender próximo	Atende 101
Cadastrar 104	Armazenado
Consultar próximo	Retorna 102
Contar aguardando	Retorna 3
Atender próximo	Atende 102

Caso extremo obrigatório: quando o último atendimento for concluído, a estrutura deve permanecer válida para receber novas solicitações.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct Solicitacao {
    int protocolo;
    struct Solicitacao *prox;
} Solicitacao;

typedef struct {
    Solicitacao *inicio;
    Solicitacao *fim;
    int quantidade;
} Fila;

int inicializarFila(Fila *f) {
    f->inicio = NULL;
    f->fim = NULL;
    f->quantidade = 0;
    return 1; // Sucesso
}

int cadastrarSolicitacao(Fila *f, int protocolo)
{
    Solicitacao *novaSolicitacao = (Solicitacao *)malloc(sizeof *novaSolicitacao);
    if (novaSolicitacao == NULL)
    {
        return 0;
    }

    novaSolicitacao->protocolo = protocolo;
    novaSolicitacao->prox = NULL;

    if (f->fim == NULL)
    {
        f->inicio = novaSolicitacao;
    }
    else
    {
        f->fim->prox = novaSolicitacao;
    }

    f->fim = novaSolicitacao;
    f->quantidade++;

    return 1; // Sucesso
}

int atenderSolicitacao(Fila *f, int *protocolo)
{
    if (f->inicio == NULL)
    {
        return 0; // Estrutura vazia
    }

    Solicitacao *temp = f->inicio;
    *protocolo = temp->protocolo;
    f->inicio = temp->prox;

    if (f->inicio == NULL)
    {
        f->fim = NULL; // Fila ficou vazia
    }

    free(temp);
    f->quantidade--;

    return 1; // Sucesso
}

int consultarProximoProtocolo(const Fila *f, int *protocolo)
{
    if (f->inicio == NULL)
    {
        return 0; // Estrutura vazia
    }

    *protocolo = f->inicio->protocolo;
    return 1; // Sucesso
}

int contarSolicitacoesAguardando(const Fila *f)
{
    return f->quantidade;
}

void consultarFila(const Fila *f)
{
    Solicitacao *atual = f->inicio;

    if (atual == NULL)
    {
        printf("Fila vazia.\n");
        return;
    }

    printf("Solicitacoes na fila:\n");
    while (atual != NULL)
    {
        printf("Protocolo: %d\n", atual->protocolo);
        atual = atual->prox;
    }
}

void liberarFila(Fila *f)
{
    Solicitacao *temp;
    while (f->inicio != NULL)
    {
        temp = f->inicio;
        f->inicio = f->inicio->prox;
        free(temp);
    }
    f->fim = NULL;
    f->quantidade = 0;
}

int main()
{
    Fila fila;
    inicializarFila(&fila);

    if (!cadastrarSolicitacao(&fila, 101) ||
        !cadastrarSolicitacao(&fila, 102) ||
        !cadastrarSolicitacao(&fila, 103))
    {
        fprintf(stderr, "Erro: nao foi possivel cadastrar uma solicitacao.\n");
        liberarFila(&fila);
        return EXIT_FAILURE;
    }

    int protocolo;
    if (atenderSolicitacao(&fila, &protocolo))
    {
        printf("Atende %d\n", protocolo);
    }

    if (!cadastrarSolicitacao(&fila, 104))
    {
        fprintf(stderr, "Erro: nao foi possivel cadastrar a solicitacao 104.\n");
        liberarFila(&fila);
        return EXIT_FAILURE;
    }

    if (consultarProximoProtocolo(&fila, &protocolo))
    {
        printf("Retorna %d\n", protocolo);
    }

    printf("Aguardando: %d\n", contarSolicitacoesAguardando(&fila));

    if (atenderSolicitacao(&fila, &protocolo))
    {
        printf("Atende %d\n", protocolo);
    }

    while (atenderSolicitacao(&fila, &protocolo))
    {
        printf("Atende %d\n", protocolo);
    }

    if (!cadastrarSolicitacao(&fila, 105))
    {
        fprintf(stderr, "Erro: nao foi possivel cadastrar a solicitacao 105.\n");
        liberarFila(&fila);
        return EXIT_FAILURE;
    }

    if (atenderSolicitacao(&fila, &protocolo))
    {
        printf("Atende %d apos reabrir a fila\n", protocolo);
    }

    consultarFila(&fila);
    liberarFila(&fila);
    return 0;
}