#ifndef PILHA_H
#define PILHA_H

#include <stdbool.h>

// Definição do nó que armazena os dados
struct No {
    int dado;               // Valor armazenado no nó
    struct No* proximo;     // Ponteiro para o próximo nó abaixo
};

// Definição do tipo PilhaEncadeada conforme solicitado
typedef struct {
    struct No* topo;        // Ponteiro para o nó que está no topo
    int quantidade;         // Armazena a quantidade de elementos na pilha
} PilhaEncadeada;

// Protótipos das funções adaptadas para o tipo PilhaEncadeada
PilhaEncadeada* pilha_criar();
void pilha_empilhar(PilhaEncadeada* p, int valor);
int pilha_desempilhar(PilhaEncadeada* p);
int pilha_topo(PilhaEncadeada* p);
bool pilha_esta_vazia(PilhaEncadeada* p);
void pilha_exibir(PilhaEncadeada* p);
void pilha_destruir(PilhaEncadeada* p);

#endif // Fim  PILHA_H
