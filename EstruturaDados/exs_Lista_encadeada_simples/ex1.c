/*
Crie um programa em Linguagem C usando lista simplesmente encadeada com alocação dinâmica. 
Requisitos: 
Criar uma lista para armazenar números inteiros. 
Implementar apenas as operações: Inserção no final da lista; Impressão de todos os nós. 
Solicitar ao usuário a quantidade de números que deseja inserir. 
Ler os valores e inseri-los no final da lista. 
Exibir todos os elementos da lista na mesma ordem de inserção. 
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct No 
{
    // Armazena o valor inteiro guardado no no.
    int dado;

    // Aponta para o proximo no da lista.
    struct No* next;
} No;

// Cria e inicializa dinamicamente um novo no.
No* createNode(int value)
{
    // Reserva memoria para armazenar um elemento do tipo No.
    No* newNode = (No*)malloc(sizeof(No));
    
    // Interrompe o programa caso nao seja possivel reservar memoria.
    if(newNode == NULL)
    {
     printf("Erro ao alocar memoria\n");
        exit(1);
    }

    // Inicializa o valor e indica que o novo no ainda nao aponta para outro no.
    newNode->dado = value;
    newNode->next = NULL;
    return newNode;
}

// Insere um novo valor no final da lista.
void insertEnd(No** head, int value)
{
    // Cria o no que sera adicionado.
    No* newNode = createNode(value);

    // Se a lista estiver vazia, o novo no se torna o primeiro elemento.
    if(*head == NULL)
    {
        *head = newNode;
    }else{

        // Percorre a lista ate encontrar o ultimo no.
        No* current = *head;

        while(current->next != NULL)
        {
            current = current->next;
        }

        // Faz o ultimo no apontar para o novo no.
        current->next = newNode;
    }
}

// Percorre a lista e imprime todos os valores armazenados.
void printlist(No* head)
{
    // Comeca pelo primeiro no recebido como parametro.
    No* current = head;

    // Continua percorrendo enquanto o no atual existir.
    while(current != NULL)
    {
        printf("%d ", current->dado);
        current = current->next;
        printf("\n");
    }
}

int main()
{
    // Inicialmente, a lista esta vazia.
    No* head = NULL;
    int n, value;

    // Solicita quantos valores serao inseridos na lista.
    printf("Digite a quantidade de numeros que deseja inserir: ");
    scanf("%d", &n);

    // Le e insere os n valores, mantendo a ordem de entrada.
    for(int i = 0; i < n; i++)
    {
        printf("Digite o valor %d: ", i + 1);
        scanf("%d", &value);
        insertEnd(&head, value);
    }

    // Exibe todos os elementos da lista.
    printf("Elementos da lista: ");
    printlist(head);

    // Libera a memoria do primeiro no da lista.
    free(head);
    return 0;
}