/*
Uma transportadora mantém os pedidos pendentes em uma estrutura dinâmica. Os pedidos devem ser entregues na ordem de chegada, mas podem ser cancelados pelo cliente antes de serem processados.

Cada pedido possui um código inteiro.

O sistema deve permitir cadastrar um pedido, processar o pedido mais antigo, cancelar todas as ocorrências de um código informado, consultar o próximo pedido e encerrar liberando toda a memória.

Escolha a estrutura mais adequada e implemente as operações. A função de cancelamento deverá preservar a ordem dos demais pedidos e manter todas as referências da estrutura consistentes.
Sequência de validação
Operação	Pedidos pendentes (ordem de atendimento)
Cadastrar 10	10
Cadastrar 20	10, 20
Cadastrar 30	10, 20, 30
Cadastrar 20	10, 20, 30, 20
Cancelar código 20	10, 30
Processar próximo	30
Cancelar código 30	Vazia
Cadastrar 40	40
Processar próximo	Vazia

O programa deve funcionar corretamente mesmo que o cancelamento remova o primeiro, o último ou todos os pedidos.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct Pedido {
    int codigo;
    struct Pedido *prox;
} Pedido;

typedef struct {
    Pedido *inicio;
    Pedido *fim;
} FilaPedidos;

int cadastrarPedido(FilaPedidos *f, int codigo)
{
    Pedido *novoPedido = (Pedido *)malloc(sizeof *novoPedido);
    
    if (novoPedido == NULL)
    {
        return 0; // Falha na alocação
    }

    novoPedido->codigo = codigo;
    novoPedido->prox = NULL;

    if (f->fim == NULL)
    {
        f->inicio = novoPedido;
    }
    else
    {
        f->fim->prox = novoPedido;
    }

    f->fim = novoPedido;
    return 1; // Sucesso
}

int processarPedidoAntigo(FilaPedidos *f, int *codigo)
{
    if (f->inicio == NULL)
    {
        return 0; // Estrutura vazia
    }

    Pedido *temp = f->inicio;
    *codigo = temp->codigo;
    f->inicio = temp->prox;

    if (f->inicio == NULL)
    {
        f->fim = NULL; // Fila ficou vazia
    }

    free(temp);
    return 1; // Sucesso
}

int consultarProximoPedido(const FilaPedidos *f, int *codigo)
{
    if (f->inicio == NULL)
    {
        return 0; // Estrutura vazia
    }

    *codigo = f->inicio->codigo;
    return 1;
}

int cancelarTodosPedidosComCodigo(FilaPedidos *f, int codigo)
{
    Pedido *atual = f->inicio;
    Pedido *anterior = NULL;
    int removidos = 0;

    while (atual != NULL)
    {
        Pedido *proximo = atual->prox;

        if (atual->codigo == codigo)
        {
            if (anterior == NULL)
            {
                f->inicio = proximo;
            }
            else
            {
                anterior->prox = proximo;
            }

            if (atual == f->fim)
            {
                f->fim = anterior;
            }

            free(atual);
            removidos++;
        }
        else
        {
            anterior = atual;
        }

        atual = proximo;
    }

    return removidos;
}

int liberarFilaPedidos(FilaPedidos *f)
{
    Pedido *atual = f->inicio;
    while (atual != NULL)
    {
        Pedido *temp = atual;
        atual = atual->prox;
        free(temp);
    }
    f->inicio = NULL;
    f->fim = NULL;
    return 1; // Sucesso
}

int main()
{
    FilaPedidos fila;
    fila.inicio = NULL;
    fila.fim = NULL;

    // Exemplo de uso das funções
    if (!cadastrarPedido(&fila, 10) ||
        !cadastrarPedido(&fila, 20) ||
        !cadastrarPedido(&fila, 30) ||
        !cadastrarPedido(&fila, 20))
    {
        fprintf(stderr, "Erro: nao foi possivel cadastrar um pedido.\n");
        liberarFilaPedidos(&fila);
        return EXIT_FAILURE;
    }

    cancelarTodosPedidosComCodigo(&fila, 20);

    int codigo;
    if (processarPedidoAntigo(&fila, &codigo))
    {
        printf("Processado pedido com código: %d\n", codigo);
    }

    cancelarTodosPedidosComCodigo(&fila, 30);

    if (consultarProximoPedido(&fila, &codigo))
    {
        printf("Próximo pedido a ser processado: %d\n", codigo);
    }
    else
    {
        printf("Fila vazia.\n");
    }

    if (!cadastrarPedido(&fila, 40))
    {
        fprintf(stderr, "Erro: nao foi possivel cadastrar o pedido 40.\n");
        liberarFilaPedidos(&fila);
        return EXIT_FAILURE;
    }

    if (processarPedidoAntigo(&fila, &codigo))
    {
        printf("Processado pedido com código: %d\n", codigo);
    }

    liberarFilaPedidos(&fila);
    return 0;
}