#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"

// Definição da struct interna do nó
struct no_t {
    int valor;              // Valor armazenado (equivalente ao 'dado')
    struct no_t* proximo;   // Ponteiro para o próximo nó
};

// Alinhando a struct interna pilha_t com o tipo PilhaEncadeada
struct pilha_t {
    struct no_t* topo;      // Ponteiro para o nó no topo
    int quantidade;         // Controle de elementos
};

// Cria e inicializa a pilha
PilhaEncadeada* pilha_criar() {
    // Aloca espaço para a estrutura da pilha
    struct pilha_t* p = (struct pilha_t*)malloc(sizeof(struct pilha_t));
    if (p != NULL) {
        p->topo = NULL;
        p->quantidade = 0;
    }
    return (PilhaEncadeada*)p;
}

// Verifica se a pilha está vazia
bool pilha_esta_vazia(PilhaEncadeada* p) {
    if (p == NULL) return true;
    struct  pilha_t* pilha = (struct pilha_t*)p;
    return (pilha->quantidade == 0);
}

// Insere um elemento no topo (Push)
void pilha_empilhar(PilhaEncadeada* p, int valor) {
    if (p == NULL) return;
    struct pilha_t* pilha = (struct pilha_t*)p;

    // Aloca o novo nó interno
    struct no_t* novo_no = (struct no_t*)malloc(sizeof(struct no_t));
    if (novo_no == NULL) {
        printf("Erro: Falha na alocacao de memória!\n");
        return;
    }

    novo_no->valor = valor;
    novo_no->proximo = pilha->topo; // O novo nó aponta para o antigo topo
    pilha->topo = novo_no;          // O topo passa a ser o novo nó
    pilha->quantidade++;            // Incrementa o contador
}

// Remove e retorna o elemento do topo (Pop)
int pilha_desempilhar(PilhaEncadeada* p) {
    if (pilha_esta_vazia(p)) {
        printf("Erro: Pilha vazia! Nao eh possivel desempilhar.\n");
        return -1; // Retorna valor de erro
    }
    struct pilha_t* pilha = (struct pilha_t*)p;

    struct no_t* no_removido = pilha->topo;
    int dado_retornado = no_removido->valor;

    pilha->topo = no_removido->proximo; // Topo avança para o próximo nó
    free(no_removido);                  // Libera a memória do nó removido
    pilha->quantidade--;                // Decrementa o contador

    return dado_retornado;
}

// Apenas espia o valor do topo (Top)
int pilha_topo(PilhaEncadeada* p) {
    if (pilha_esta_vazia(p)) {
        printf("Erro: Pilha vazia! Nao hah topo.\n");
        return -1;
    }
    struct pilha_t* pilha = (struct pilha_t*)p;
    return pilha->topo->valor;
}

// Exibe a pilha do topo até a base
void pilha_exibir(PilhaEncadeada* p) {
    if (pilha_esta_vazia(p)) {
        printf("Pilha vazia.\n");
        return;
    }
    struct pilha_t* pilha = (struct pilha_t*)p;
    struct no_t* atual = pilha->topo;

    printf("--- TOPO ---\n");
    while (atual != NULL) {
        printf("[ %d ]\n", atual->valor);
        atual = atual->proximo;
    }
    printf("------------\n");
}

// Libera todos os nós e a estrutura da pilha
void pilha_destruir(PilhaEncadeada* p) {
    if (p == NULL) return;
    struct  pilha_t* pilha = (struct pilha_t*)p;

    struct no_t* atual = pilha->topo;
    while (atual != NULL) {
        struct no_t* aux = atual->proximo;
        free(atual); // Libera o nó atual
        atual = aux;
    }
    free(pilha); // Libera a estrutura da pilha
}
