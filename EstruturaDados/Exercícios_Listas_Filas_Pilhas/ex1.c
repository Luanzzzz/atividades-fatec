/*
Dada uma lista simples contendo números inteiros positivos, escreva uma função que calcule:  
-quantos números pares existem;
-a média da lista; 
-o maior valor; 
-o menor valor; 
-a soma da lista; 
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No *proximo;
}No;

No *criarNo (int valor)
{
    No *novoNo = (No*) malloc(sizeof(No));
    if (novoNo == NULL) {
        printf("Erro ao alocar memoria.\n");
        exit(1);
    }

    novoNo->valor = valor;
    novoNo->proximo = NULL;

    return novoNo;
}

No *inserirNo (No *inicio, int valor)
{
    No *novoNo = criarNo(valor);
    if (inicio == NULL) {
        return novoNo;
    }

    No *atual = inicio;
    
    while (atual->proximo != NULL) {
        atual = atual->proximo;
    }

    atual->proximo = novoNo;
    return inicio;
}

No *criarLista()
{
    No *inicio = NULL;
    int valor;

    printf("Digite os numeros inteiros positivos (digite 0 para encerrar):\n");
    while (1) {
        scanf("%d", &valor);
        if (valor == 0) {
            break;
        }
        if (valor < 0) {
            printf("Por favor, digite apenas numeros inteiros positivos.\n");
            continue;
        }
        inicio = inserirNo(inicio, valor);
    }

    return inicio;
}



void calcularDados(No *inicio, int *quantidadePares, int *soma, int *maior, int *menor, float *media)
{

    if (inicio == NULL) {
        return;
    }

    // Inicializa as variáveis
    *quantidadePares = 0;
    *soma = 0;
    *maior = inicio->valor;
    *menor = inicio->valor;
    *media = 0.0;
    int quantidadeElementos = 0;

    // Percorre a lista para calcular os dados
    No *atual = inicio;

    while (atual != NULL) {

        // Verifica se o valor é par
        if (atual->valor % 2 == 0) {
            (*quantidadePares)++;
        }

        // Atualiza o maior e menor valor
        if (atual->valor > *maior) {
            *maior = atual->valor;
        }

        if (atual->valor < *menor) {
            *menor = atual->valor;
        }

        // Atualiza a soma
        *soma += atual->valor;

        // Move para o próximo nó
        atual = atual->proximo;

        // Incrementa a quantidade de elementos
        quantidadeElementos++;
    }

    // caçcula a media após percorrer a lista
    if (quantidadeElementos > 0) {
        *media = (float)(*soma) / quantidadeElementos;
    }

}

int main()
{
    No *inicio = criarLista();

    int quantidadePares, soma = 0, maior, menor;
    float media;

    if (inicio == NULL) {
        printf("A lista esta vazia.\n");
        return 0;
    }

    calcularDados(inicio, &quantidadePares, &soma, &maior, &menor, &media);

    printf("Quantidade de números pares: %d\n", quantidadePares);
    printf("Soma da lista: %d\n", soma);
    printf("Maior valor: %d\n", maior);
    printf("Menor valor: %d\n", menor);
    printf("Média da lista: %.2f\n", media);

    free(inicio); // Libera a memória alocada para a lista
    return 0;
}