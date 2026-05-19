#ifndef FILA_H
#define FILA_H

#include <stdbool.h>

// Definição do nó que armazenará os dados da fila
typedef struct NoFila {
    int dado;                  // Valor armazenado no nó
    struct NoFila* proximo;    // Ponteiro para o próximo nó da fila
} NoFila;

// Definição do tipo Fila (com controle de início e fim)
typedef struct {
    NoFila* inicio;            // Ponteiro para o primeiro elemento (remoção)
    NoFila* fim;               // Ponteiro para o último elemento (inserção)
    int quantidade;            // Contador opcional para controle de tamanho
} Fila;

// Protótipos das funções solicitadas
Fila* fila_criar();
void fila_enfileirar(Fila* f, int valor);
int fila_desenfileirar(Fila* f);
int fila_inicio(Fila* f);
void lista_exibir(Fila* f); // Nome exato solicitado: lista_exibir
bool fila_esta_vazia(Fila* f);
void fila_destruir(Fila* f);

#endif // fechar o bloco iniciado pelo #ifndef FILA_H 
