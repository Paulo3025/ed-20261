#include "arvore_binaria.h"
#include <stdio.h>
#include <stdlib.h>

// Definição da estrutura interna do nó
typedef struct no_t {
    int valor;
    struct no_t *esquerda;
    struct no_t *direita;
} no_t;

// Definição da struct arvore_t que contém a raiz
typedef struct arvore_t {
    no_t *raiz;
} arvore_t;

// --- Funções Auxiliares (Recursivas) ---

no_t* inserir_recursivo(no_t *no, int valor) {
    if (no == NULL) {
        no_t *novo = (no_t *)malloc(sizeof(no_t));
        novo->valor = valor;
        novo->esquerda = novo->direita = NULL;
        return novo;
    }
    if (valor < no->valor)
        no->esquerda = inserir_recursivo(no->esquerda, valor);
    else if (valor > no->valor)
        no->direita = inserir_recursivo(no->direita, valor);
    
    return no;
}

void pre_ordem(no_t *no) {
    if (no != NULL) {
        printf("%d ", no->valor);
        pre_ordem(no->esquerda);
        pre_ordem(no->direita);
    }
}

void em_ordem(no_t *no) {
    if (no != NULL) {
        em_ordem(no->esquerda);
        printf("%d ", no->valor);
        em_ordem(no->direita);
    }
}

void pos_ordem(no_t *no) {
    if (no != NULL) {
        pos_ordem(no->esquerda);
        pos_ordem(no->direita);
        printf("%d ", no->valor);
    }
}

void destruir_recursivo(no_t *no) {
    if (no != NULL) {
        destruir_recursivo(no->esquerda);
        destruir_recursivo(no->direita);
        free(no);
    }
}

// --- Funções da Interface (TDA) ---

Arvore arvore_criar() {
    arvore_t *nova_arvore = (arvore_t *)malloc(sizeof(arvore_t));
    if (nova_arvore != NULL) {
        nova_arvore->raiz = NULL;
    }
    return (Arvore)nova_arvore;
}

int arvore_esta_vazia(Arvore arvore) {
    arvore_t *a = (arvore_t *)arvore;
    return (a == NULL || a->raiz == NULL);
}

Arvore arvore_inserir(Arvore arvore, int valor) {
    arvore_t *a = (arvore_t *)arvore;
    if (a != NULL) {
        a->raiz = inserir_recursivo(a->raiz, valor);
    }
    return arvore;
}

void arvore_exibir_pre_ordem(Arvore arvore) {
    arvore_t *a = (arvore_t *)arvore;
    if (a != NULL) {
        pre_ordem(a->raiz);
        printf("\n");
    }
}

void arvore_exibir_em_ordem(Arvore arvore) {
    arvore_t *a = (arvore_t *)arvore;
    if (a != NULL) {
        em_ordem(a->raiz);
        printf("\n");
    }
}

void arvore_exibir_pos_ordem(Arvore arvore) {
    arvore_t *a = (arvore_t *)arvore;
    if (a != NULL) {
        pos_ordem(a->raiz);
        printf("\n");
    }
}

void arvore_destruir(Arvore arvore) {
    arvore_t *a = (arvore_t *)arvore;
    if (a != NULL) {
        destruir_recursivo(a->raiz);
        free(a);
    }
}