#ifndef ARVORE_BINARIA_H
#define ARVORE_BINARIA_H



// Definição da estrutura do nó da árvore
typedef struct No {
    int valor;
    struct No *esquerda;
    struct No *direita;
} No;

// Definição do tipo Arvore (ponteiro para o nó raiz)
typedef No* Arvore;

// Protótipos das funções
Arvore arvore_criar();

Arvore arvore_inserir(Arvore raiz, int valor);

void arvore_exibir_pre_ordem(Arvore raiz);

void arvore_exibir_em_ordem(Arvore raiz);

void arvore_exibir_pos_ordem(Arvore raiz);

int arvore_esta_vazia(Arvore raiz);

void arvore_destruir(Arvore raiz);

#endif 