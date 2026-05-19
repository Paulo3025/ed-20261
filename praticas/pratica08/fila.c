#include <stdio.h>
#include <stdlib.h>
#include "fila.h"

// Definição da struct interna do nó conforme solicitado
struct no_t {
    int valor;              // Atributo valor
    struct no_t* proximo;   // Atributo proximo
};

// Definição da struct interna fila_t conforme solicitado
struct fila_t {
    struct no_t* inicio;    // Atributo inicio
    struct no_t* fim;       // Atributo fim
    int quantidade;         // Controle interno auxiliar
};

// Cria e inicializa a fila
Fila* fila_criar() {
    struct fila_t* f = (struct fila_t*)malloc(sizeof(struct fila_t));
    if (f != NULL) {
        f->inicio = NULL;
        f->fim = NULL;
        f->quantidade = 0;
    }
    return (Fila*)f;
}

// Verifica se a fila está vazia
bool fila_esta_vazia(Fila* f) {
    if (f == NULL) return true;
    struct fila_t* fila = (struct fila_t*)f;
    return (fila->quantidade == 0);
}

// Insere um elemento no fim da fila (Enqueue)
void fila_enfileirar(Fila* f, int valor) {
    if (f == NULL) return;
    struct fila_t* fila = (struct fila_t*)f;

    // Aloca o novo nó interno no_t
    struct no_t* novo_no = (struct no_t*)malloc(sizeof(struct no_t));
    if (novo_no == NULL) {
        printf("Erro: Falha na alocacao de memoria!\n");
        return;
    }

    novo_no->valor = valor;
    novo_no->proximo = NULL; // O novo nó será o último, então aponta para NULL

    // Se a fila estiver vazia, o novo nó é o início e o fim ao mesmo tempo
    if (fila->quantidade == 0) {
        fila->inicio = novo_no;
    } else {
        // Se já houver elementos, o atual fim aponta para o novo nó
        fila->fim->proximo = novo_no;
    }

    fila->fim = novo_no; // Atualiza o ponteiro de fim da fila para o novo nó
    fila->quantidade++;
}

// Remove e retorna o elemento do início da fila (Dequeue)
int fila_desenfileirar(Fila* f) {
    if (fila_esta_vazia(f)) {
        printf("Erro: Fila vazia! Nao eh possivel desenfileirar.\n");
        return -1;
    }
    struct fila_t* fila = (struct fila_t*)f;

    struct no_t* no_removido = fila->inicio;
    int valor_retornado = no_removido->valor;

    // Avança o início para o próximo nó
    fila->inicio = no_removido->proximo;
    free(no_removido);
    fila->quantidade--;

    // Se a fila ficou vazia após a remoção, o fim também deve apontar para NULL
    if (fila->quantidade == 0) {
        fila->fim = NULL;
    }

    return valor_retornado;
}

// Retorna o valor do primeiro elemento da fila sem remover
int fila_inicio(Fila* f) {
    if (fila_esta_vazia(f)) {
        printf("Erro: Fila vazia! Nao hah inicio.\n");
        return -1;
    }
    struct fila_t* fila = (struct fila_t*)f;
    return fila->inicio->valor;
}

// Exibe a fila do início até o fim (Nome exato solicitado no .h)
void lista_exibir(Fila* f) {
    if (fila_esta_vazia(f)) {
        printf("Fila vazia.\n");
        return;
    }
    struct fila_t* fila = (struct fila_t*)f;
    struct no_t* atual = fila->inicio;

    printf("[ INICIO ] -> ");
    while (atual != NULL) {
        printf("%d -> ", atual->valor);
        atual = atual->proximo;
    }
    printf("[ FIM ]\n");
}

// Libera todos os nós e a estrutura da fila da memória
void fila_destruir(Fila* f) {
    if (f == NULL) return;
    struct fila_t* fila = (struct fila_t*)f;

    struct no_t* atual = fila->inicio;
    while (atual != NULL) {
        struct no_t* aux = atual->proximo;
        free(atual);
        atual = aux;
    }
    free(fila);
}
