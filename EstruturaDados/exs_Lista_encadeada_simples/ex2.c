/*
Controle de chamado técnico: Uma empresa de suporte de TI registra os chamados abertos pelos clientes ao longo do dia. Problema: Os chamados devem permanecer armazenados na ordem de abertura para que a equipe possa acompanhar a sequência em que foram registrados. Como a quantidade de chamados é desconhecida, a empresa decidiu utilizar uma lista simplesmente encadeada. Implemente em Linguagem C o controle de chamado.
*/

#include <stdio.h>
#include <stdlib.h>


typedef struct Chamado
{
    // Armazena o identificador do chamado.
    int id;

    // Aponta para o proximo chamado da lista.
    struct Chamado* next;

} Chamado;

// Cria e inicializa dinamicamente um novo no da lista.
Chamado* createChamado(int id)
{
    // Reserva memoria suficiente para armazenar um Chamado.
    Chamado* newChamado = (Chamado*)malloc(sizeof(Chamado));

    // Verifica se a alocacao de memoria foi realizada com sucesso.
    if (newChamado == NULL)
    {
        printf("Erro ao alocar memoria\n");
        exit(1);
    }

    // Inicializa os dados do novo no.
    newChamado->id = id;
    newChamado->next = NULL;
    return newChamado;
}

// Insere um novo chamado no final da lista.
void insertChamado(Chamado** head, int id)
{
    // Cria o no que sera inserido na lista.
    Chamado* newChamado = createChamado(id);

    // Se a lista estiver vazia, o novo no se torna o primeiro elemento.
    if (*head == NULL)
    {
        *head = newChamado;
    }
    else
    {
        // Percorre a lista ate encontrar o ultimo no.
        Chamado* current = *head;

        while (current->next != NULL)
        {
            current = current->next;
        }

        // Liga o ultimo no ao novo chamado.
        current->next = newChamado;
    }
}

// Percorre a lista e exibe os dados de todos os chamados.
void printChamados(Chamado* head)
{
    // Comeca a leitura pelo primeiro no da lista.
    Chamado* current = head;

    // Continua enquanto houver um no para exibir.
    while (current != NULL)
    {
        printf("Chamado id: %d\n", current->id);
        current = current->next;
    }
}

int main()
{
    // Inicialmente, a lista nao possui nenhum chamado.
    Chamado* head = NULL;
    int n, id;

    // Solicita a quantidade de chamados que sera cadastrada.
    printf("Digite o numero de chamados: ");
    scanf("%d", &n);

    // Repete a leitura e a insercao para os n chamados informados.
    for (int i = 0; i < n; i++)
    {
        printf("Digite o id do chamado %d: ", i + 1);
        scanf("%d", &id);
        insertChamado(&head, id);
    }

    // Exibe todos os chamados na ordem em que foram inseridos.
    printf("\nLista de chamados:\n");
    printChamados(head);

    // Libera a memoria ocupada pelo primeiro no da lista.
    free(head);
    return 0;
}