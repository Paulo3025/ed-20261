// --- Funcoes Corrigidas ---#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int dado;
    struct No *proximo;
} No;

typedef struct {
    No *primeiro;
    No *ultimo;
    int quantidade;
} ListaEncadeada;

ListaEncadeada* criar() {
    ListaEncadeada *lista = (ListaEncadeada *)malloc(sizeof(ListaEncadeada));
    if (lista != NULL) {
        lista->primeiro = NULL;
        lista->ultimo = NULL;
        lista->quantidade = 0;
    }
    return lista;
}

// Destroi a lista e todos os nos
void destruir(ListaEncadeada *lista) {
    if (lista == NULL) return;
    
    No *atual = lista->primeiro;
    while (atual != NULL) {
        No *proximo = atual->proximo;
        free(atual);
        atual = proximo;
    }
    free(lista); // Libera o descritor
}

// Retorna 1 se estiver vazia, 0 caso contrario
int lista_vazia(ListaEncadeada *lista) {
    return (lista == NULL || lista->primeiro == NULL);
}

void adiciona_final(ListaEncadeada *lista, int valor) {
    if (lista == NULL) return;

    No *no = (No *)malloc(sizeof(No));
    if (no == NULL) return; // Falha na alocacao

    no->dado = valor;
    no->proximo = NULL;

    if (lista_vazia(lista)) {
        lista->primeiro = no;
        lista->ultimo = no;
    } else {
        lista->ultimo->proximo = no;
        lista->ultimo = no;
    }
    lista->quantidade++;
}

// Busca um no pelo valor e retorna o ponteiro para ele
No* buscar(ListaEncadeada *lista, int valor) {
    if (lista_vazia(lista)) return NULL;

    No *no = lista->primeiro;
    while (no != NULL) {
        if (no->dado == valor) {
            return no;
        }
        no = no->proximo;
    }
    return NULL; // Nao encontrado
}

void remover(ListaEncadeada *lista, int valor) {
    if (lista_vazia(lista)) return;

    No *atual = lista->primeiro;
    No *anterior = NULL;

    // Procura o valor na lista
    while (atual != NULL && atual->dado != valor) {
        anterior = atual;
        atual = atual->proximo;
    }

    // Se nao encontrou
    if (atual == NULL) return;

    // Se encontrou, atualiza os ponteiros
    if (anterior == NULL) {
        // Removendo o primeiro
        lista->primeiro = atual->proximo;
        if (lista->primeiro == NULL) {
            lista->ultimo = NULL; // Lista ficou vazia
        }
    } else {
        // Removendo do meio ou fim
        anterior->proximo = atual->proximo;
        if (atual == lista->ultimo) {
            lista->ultimo = anterior; // Atualiza o ultimo
        }
    }

    free(atual);
    lista->quantidade--;
}
