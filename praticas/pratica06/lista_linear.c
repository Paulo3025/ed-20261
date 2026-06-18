#include "lista_linear.h"
#include <stdio.h>
#include <stdlib.h>

// Estrutura interna para o nó da lista
typedef struct no_t
{
    int valor;
    struct no_t *anterior;
    struct no_t *proximo;
} no_t;

// Estrutura interna para a lista (representando o tipo Lista oculto no .h)
struct Lista
{
    no_t *primeiro;
    no_t *ultimo;
};

// Cria uma nova lista vazia
Lista *lista_criar()
{
    Lista *l = (Lista *)malloc(sizeof(Lista));
    if (l != NULL)
    {
        l->primeiro = NULL;
        l->ultimo = NULL;
    }
    return l;
}

// Insere um elemento no final da lista
bool lista_inserir(Lista *l, int elemento)
{
    if (l == NULL)
        return false;

    no_t *novo = (no_t *)malloc(sizeof(no_t));
    if (novo == NULL)
        return false;

    novo->valor = elemento;
    novo->proximo = NULL;

    if (lista_esta_vazia(l))
    {
        novo->anterior = NULL;
        l->primeiro = novo;
    }
    else
    {
        novo->anterior = l->ultimo;
        l->ultimo->proximo = novo;
    }
    l->ultimo = novo;
    return true;
}

// Remove a primeira ocorrência de um elemento na lista
bool lista_remover(Lista *l, int elemento)
{
    if (l == NULL || lista_esta_vazia(l))
        return false;

    no_t *atual = l->primeiro;

    while (atual != NULL && atual->valor != elemento)
    {
        atual = atual->proximo;
    }

    if (atual == NULL)
        return false; // Elemento não encontrado

    if (atual == l->primeiro)
    {
        l->primeiro = atual->proximo;
    }
    else
    {
        atual->anterior->proximo = atual->proximo;
    }

    if (atual == l->ultimo)
    {
        l->ultimo = atual->anterior;
    }
    else
    {
        atual->proximo->anterior = atual->anterior;
    }

    free(atual);
    return true;
}

// Busca um elemento e retorna seu índice (0 para o primeiro, -1 se não achar)
int lista_buscar(Lista *l, int elemento)
{
    if (l == NULL || lista_esta_vazia(l))
        return -1;

    no_t *atual = l->primeiro;
    int indice = 0;

    while (atual != NULL)
    {
        if (atual->valor == elemento)
        {
            return indice;
        }
        atual = atual->proximo;
        indice++;
    }
    return -1;
}

// Exibe todos os elementos da lista na tela
void lista_exibir(Lista *l)
{
    if (l == NULL || lista_esta_vazia(l))
    {
        printf("Lista vazia.\n");
        return;
    }

    no_t *atual = l->primeiro;
    while (atual != NULL)
    {
        printf("%d ", atual->valor);
        atual = atual->proximo;
    }
    printf("\n");
}

// Verifica se a lista está vazia
bool lista_esta_vazia(Lista *l)
{
    if (l == NULL)
        return true;
    return (l->primeiro == NULL);
}

// Libera toda a memória alocada pela lista e seus nós
void lista_destruir(Lista *l)
{
    if (l == NULL)
        return;

    no_t *atual = l->primeiro;
    while (atual != NULL)
    {
        no_t *proximo = atual->proximo;
        free(atual);
        atual = proximo;
    }
    free(l);
}
