#ifndef LISTA_ENCADEADA_H
#define LISTA_ENCADEADA_H

// int *lista; lista simples

typedef  struct No{
    int dado;
   struct No *proximo;
}No;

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
No * buscar (ListaEncadeada *lista, int valor);// usca um no na lista 
void rermover(ListaEncadeada *lista, int valor);


#endif