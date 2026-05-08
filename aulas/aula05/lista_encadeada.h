#ifndef LISTA_ENCADEADA_H
#define LISTA_ENCADEADA_H

// int *lista; lista simples

typedef No struct {
    int dado;
    No *proximo;
};

// criar conceito da lista 

typedef  struct ListaEncadeada { // ista_encadeada
    
No *primeiro ;// 
No *ultimo;
int quantidade;
}ListaEncadeada;


// operações da lista

ListaEncadeada * criar ();
void destruir(ListaEncadeada *lista);

// operações básicas
void adicionar_final(ListaEncadeada *lista, int valor  );
int lista_vazia(ListaEncadeada *lista);
No * buscar (ListaEncadeada *lista, int valor);
void rermover(ListaEncadeada *lista, int valor);


#endif