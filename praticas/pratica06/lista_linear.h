#ifndef LISTA_H
#define LISTA_H

#include <stdbool.h>

// Definição do tipo Lista (exemplo utilizando um ponteiro para uma estrutura oculta)
typedef struct Lista Lista;

// Protótipos das funções
Lista *lista_criar();
bool lista_inserir(Lista *l, int elemento);
bool lista_remover(Lista *l, int elemento);
int lista_buscar(Lista *l, int elemento);
void lista_exibir(Lista *l);
bool lista_esta_vazia(Lista *l);
void lista_destruir(Lista *l);

#endif // LISTA_H
