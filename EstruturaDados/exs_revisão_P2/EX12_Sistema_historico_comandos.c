/*
Uma aplicação de desenho precisa armazenar o histórico de comandos executados pelo usuário.

Cada comando é identificado por um número inteiro.

O programa deve permitir registrar um comando, cancelar o comando executado mais recentemente, consultar qual comando será cancelado a seguir e desfazer os últimos N comandos de uma única vez.

Sua tarefa: escolha a estrutura de dados mais adequada e implemente todas essas funcionalidades usando alocação dinâmica, funções separadas e tratamento de estrutura vazia.
Exemplo de execução
Operação	Resultado esperado
Registrar 10	Armazena 10
Registrar 20	Armazena 20
Registrar 30	Armazena 30
Registrar 40	Armazena 40
Desfazer 2 comandos	Remove 40 e 30
Consultar próximo a desfazer	Retorna 20
Registrar 50	Armazena 50
Desfazer 3 comandos	Remove 50, 20 e 10
Consultar novamente	Estrutura vazia

Se o usuário solicitar desfazer mais comandos do que existem, o programa deverá remover apenas os disponíveis e informar quantos foram removidos.

No início do código, escreva um comentário justificando a escolha da estrutura.
*/

//escolhi a estrutura de pilha para armazenar o histórico de comandos, pois ela segue o princípio LIFO (Last In, First Out), que é ideal para desfazer ações recentes. A pilha permite registrar comandos e desfazê-los na ordem inversa à qual foram executados, facilitando a implementação das funcionalidades solicitadas.

#include <stdio.h>
#include <stdlib.h>

typedef struct Comando {
    int valor;
    struct Comando *prox;
} Comando;

typedef struct {
    Comando *topo;
} Pilha;

int inicializarPilha(Pilha *p) {
    p->topo = NULL;
    return 1; // Sucesso
}

int registrarComando(Pilha *p, int valor)
{
    Comando *novoComando = (Comando *)malloc(sizeof
    *novoComando);

    if (novoComando == NULL)
    {
        return 0; // Falha ao alocar memória
    }

    novoComando->valor = valor;
    novoComando->prox = p->topo;
    p->topo = novoComando;

    return 1; // Sucesso
}

int desfazerComandoRecente(Pilha *p, int *valor)
{
    if (p->topo == NULL)
    {
        return 0; // Estrutura vazia
    }

    Comando *temp = p->topo;
    *valor = temp->valor;
    p->topo = temp->prox;
    free(temp);

    return 1; // Sucesso
}

int consultarProximoComando(const Pilha *p, int *valor)
{
    if (p->topo == NULL)
    {
        return 0; // Estrutura vazia
    }

    *valor = p->topo->valor;
    return 1; // Sucesso
}

int desfazerUltimosNComandos(Pilha *p, int n)
{
    int removidos = 0;
    int valor;

    if (n <= 0)
    {
        return 0;
    }

    while (removidos < n && desfazerComandoRecente(p, &valor))
    {
        removidos++;
    }

    return removidos;
}

void liberarPilha(Pilha *p)
{
    Comando *temp;
    while (p->topo != NULL)
    {
        temp = p->topo;
        p->topo = p->topo->prox;
        free(temp);
    }
}

int main()
{
    Pilha pilha;
    inicializarPilha(&pilha);

    if (!registrarComando(&pilha, 10) ||
        !registrarComando(&pilha, 20) ||
        !registrarComando(&pilha, 30) ||
        !registrarComando(&pilha, 40))
    {
        fprintf(stderr, "Erro: nao foi possivel registrar um comando.\n");
        liberarPilha(&pilha);
        return EXIT_FAILURE;
    }

    int removidos = desfazerUltimosNComandos(&pilha, 2);
    printf("Desfez %d comandos.\n", removidos);

    int valor;
    if (consultarProximoComando(&pilha, &valor))
    {
        printf("Próximo comando a desfazer: %d\n", valor);
    }
    else
    {
        printf("Estrutura vazia.\n");
    }

    if (!registrarComando(&pilha, 50))
    {
        fprintf(stderr, "Erro: nao foi possivel registrar o comando 50.\n");
        liberarPilha(&pilha);
        return EXIT_FAILURE;
    }

    removidos = desfazerUltimosNComandos(&pilha, 3);
    printf("Desfez %d comandos.\n", removidos);

    if (consultarProximoComando(&pilha, &valor))
    {
        printf("Próximo comando a desfazer: %d\n", valor);
    }
    else
    {
        printf("Estrutura vazia.\n");
    }

    liberarPilha(&pilha);
    return 0;
}