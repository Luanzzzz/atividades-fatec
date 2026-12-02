/*
Um editor precisa armazenar códigos inteiros que identificam alterações realizadas pelo usuário.

O sistema deve permitir registrar uma alteração, desfazer a alteração mais recente, consultar a próxima alteração que será desfeita e liberar os dados ao encerrar.

Sua tarefa é escolher a estrutura de dados apropriada e implementá-la dinamicamente em C, usando funções separadas.

O sistema deve tratar corretamente a estrutura vazia e não pode perder memória.
Sequência de validação
Operação	Resultado esperado
Registrar 100	Alteração armazenada
Registrar 200	Alteração armazenada
Registrar 300	Alteração armazenada
Desfazer	Remove 300
Consultar próxima	Retorna 200
Registrar 400	Alteração armazenada
Desfazer	Remove 400
Desfazer	Remove 200
Desfazer	Remove 100
Desfazer novamente	Informa estrutura vazia
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No *prox;
} No;

typedef struct {
    No *topo;
} Pilha;

int inicializarPilha(Pilha *p) {
    p->topo = NULL;
    return 1; // Sucesso
}

int registrarAlteracao(Pilha *p, int valor)
{
    No *novoNo = (No *)malloc(sizeof *novoNo);
    if (novoNo == NULL) {
        return 0; // Falha ao alocar memória
    }
    novoNo->valor = valor;
    novoNo->prox = p->topo;
    p->topo = novoNo;
    return 1; // Sucesso
}

int desfazerAlteracao(Pilha *p, int *valor) {
    if (p->topo == NULL) {
        return 0; // Estrutura vazia
    }
    No *temp = p->topo;
    *valor = temp->valor;
    p->topo = temp->prox;
    free(temp);
    return 1; // Sucesso
}

int consultarProximaAlteracao(Pilha *p, int *valor) {
    if (p->topo == NULL) {
        return 0; // Estrutura vazia
    }
    *valor = p->topo->valor;
    return 1; // Sucesso
}

void liberarPilha(Pilha *p) {
    No *temp;
    while (p->topo != NULL) {
        temp = p->topo;
        p->topo = p->topo->prox;
        free(temp);
    }
}

int main() {
    Pilha pilha;
    inicializarPilha(&pilha);

    registrarAlteracao(&pilha, 100);
    registrarAlteracao(&pilha, 200);
    registrarAlteracao(&pilha, 300);

    int valor;
    if (desfazerAlteracao(&pilha, &valor)) {
        printf("Remove %d\n", valor);
    }

    if (consultarProximaAlteracao(&pilha, &valor)) {
        printf("Retorna %d\n", valor);
    }

    registrarAlteracao(&pilha, 400);

    if (desfazerAlteracao(&pilha, &valor)) {
        printf("Remove %d\n", valor);
    }
    if (desfazerAlteracao(&pilha, &valor)) {
        printf("Remove %d\n", valor);
    }
    if (desfazerAlteracao(&pilha, &valor)) {
        printf("Remove %d\n", valor);
    }
    if (!desfazerAlteracao(&pilha, &valor)) {
        printf("Informa estrutura vazia\n");
    }

    liberarPilha(&pilha);
    return 0;
}