#include <stdio.h>
#include <stdlib.h>


typedef struct No {
    int valor;
    struct No *prox;
} No;

No *criarNo(int valor)
{
    No *novo = NULL;

    // 1. Alocar memória para um novo nó
    novo = (No *)malloc(sizeof(No));

    // 2. Verificar se a alocação funcionou
    if (novo == NULL)
    {
        printf("Erro ao alocar memoria para o novo no\n");
        return NULL;
    }

    // 3. Armazenar o valor recebido no nó
    novo->valor = valor;

    // 4. Inicializar o ponteiro prox com NULL
    novo->prox = NULL;

    // 5. Retornar o endereço do novo nó
    return novo;
}

No *inserirFinal(No *inicio, int valor)
{
    // 1. Criar um novo nó utilizando criarNo()
    No *novo = criarNo(valor);

    // 2. Verificar se a criação falhou
    if (novo == NULL)
    {
        return inicio;
    }

    // 3. Se a lista estiver vazia, atualizar inicio
    if (inicio == NULL)
    {
        return novo;
    }

    // 4. Caso contrário, declarar um ponteiro auxiliar
    No *aux = inicio;

    // 5. Percorrer a lista até o último nó
    while (aux->prox != NULL)
    {
        aux = aux->prox;
    }

    // 6. Conectar o último nó ao novo nó
    aux->prox = novo;

    // 7. Retornar inicio
    return inicio;
}

void imprimirLista(No *inicio)
{
    // Sua implementação
    No *aux = inicio;

    while (aux != NULL)
    {
        printf("%d ", aux->valor);
        aux = aux->prox;
    }
    printf("\n");
}

void liberarLista(No *inicio)
{
    No *aux = inicio;
    No *temp;

    while (aux != NULL)
    {
        temp = aux;
        aux = aux->prox;
        free(temp);
    }
}

int buscarValor(No *inicio, int valor)
{
    No *aux = inicio;

    while (aux != NULL)
    {
        if (aux->valor == valor)
        {
            return 1; // Valor encontrado
        }
        aux = aux->prox;
    }
    return 0; // Valor não encontrado
}

No *removerValor(No *inicio, int valor)
{
    No *aux = inicio;
    No *anterior = NULL;

    while (aux != NULL)
    {
        if (aux->valor == valor)
        {
            if (anterior == NULL)
            {
                // O nó a ser excluído é o primeiro da lista
                inicio = aux->prox;
            }
            else
            {
                // O nó a ser excluído não é o primeiro
                anterior->prox = aux->prox;
            }
            free(aux);
            return inicio; // Retorna o início atualizado da lista
        }
        anterior = aux;
        aux = aux->prox;
    }
    return inicio; // Valor não encontrado, retorna a lista original
}

/*
int main(void)
{
    // 1. Declarar o ponteiro inicio
    //e inicializá-lo com NULL
    No *inicio = NULL;

    // 2. Inserir os valores:
    //    10, 20, 30 e 40
    inicio = inserirFinal(inicio, 10);
    inicio = inserirFinal(inicio, 20);
    inicio = inserirFinal(inicio, 30);
    inicio = inserirFinal(inicio, 40);

    // 3. Imprimir a lista
    imprimirLista(inicio);

    //buscar um valor na lista
    int valorBuscado = 30;
    if (buscarValor(inicio, valorBuscado))
    {
        printf("Valor %d encontrado na lista.\n", valorBuscado);
    }
    else
    {
        printf("Valor %d nao encontrado na lista.\n", valorBuscado);
    }

    //remover o primeiro valor da lista e um intermediario
    inicio = removerValor(inicio, 10); // Remover o primeiro valor
    inicio = removerValor(inicio, 30); // Remover um valor intermediário

    // 4. Liberar a memória alocada
    liberarLista(inicio);

    return 0;
}
*/

//testes
//main - remoção em sequencia
//inserir os valores: 10, 20, 30, 40, 50, null
//remover o ultimo no 50
//tentar remover 90, numero que não existe na lista
//remover o primeiro no 10
//remover o restante
//tentar remover o 20 novamente, só qe com a lisata vazia
int main(void)
{
    No *inicio = NULL;

    //Inserir os valores: 10, 20, 30, 40, 50
    inicio = inserirFinal(inicio, 10);
    inicio = inserirFinal(inicio, 20);
    inicio = inserirFinal(inicio, 30);
    inicio = inserirFinal(inicio, 40);
    inicio = inserirFinal(inicio, 50);

    //Imprimir a lista
    printf("Lista inicial: ");
    imprimirLista(inicio);

    //Remover o último nó (50)
    inicio = removerValor(inicio, 50);
    printf("Lista após remover o último nó (50): ");
    imprimirLista(inicio);

    //remover um valor que não existe na lista (90)
    inicio = removerValor(inicio, 90);
    printf("Lista após tentar remover um valor que não existe (90): ");
    imprimirLista(inicio);

    //Remover o primeiro nó (10)
    inicio = removerValor(inicio, 10);
    printf("Lista após remover o primeiro nó (10): ");
    imprimirLista(inicio);

    //Remover o restante dos nós (20, 30, 40)
    inicio = removerValor(inicio, 20);
    imprimirLista(inicio);
    inicio = removerValor(inicio, 30);
    imprimirLista(inicio);
    inicio = removerValor(inicio, 40);
    printf("Lista após remover os nós restantes (20, 30, 40): ");
    imprimirLista(inicio);

    //Tentar remover o valor 20 novamente, com a lista vazia
    inicio = removerValor(inicio, 20);
    printf("Lista após tentar remover o valor 20 novamente (lista vazia): ");
    imprimirLista(inicio);

    //Liberar a memória alocada
    liberarLista(inicio);

    return 0;
}