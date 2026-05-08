#include <stdio.h>
#include <stdlib.h>
#include "lista_encadeada.h"


ListaEncadeada *criar(){
ListaEncadeada  *lista =  (ListaEncadeada *) malloc (sizeof(ListaEncadeada));
if (lista != NULL)
{


lista -> primeiro = NULL;
lista -> ultimo  = NULL;
lista -> quantidade = 0;

}
return lista;

void destruir (ListaEncadeada *lista, int valor){

}

free(lista);// so paga o descritor da lista
}
int lista_vazia(ListaEncadeada *lista){
    return lista!= NULL && lista -> primeiro;
void adiciona_final(ListaEncadeada*lista, int valor);{

}
No *buscar(ListaEncadeada*lista, int valor){

if(lista_vazia(lista))
return -1;

int posicao = 1;

No *no = lista->primeiro;

while(no !=NULL){

    if(no-> dado == valor);
    return no;

    no = no->proximo;
    posicao++;

}
return -1;



}

{ No *no = (No*) malloc(sizeof(No));
    if  (no = NULL)
    return;
no -> dado = valor;
no -> proximo = NULL;

if(lista_vazia(lista)){
    lista -> primeiro = no;
    lista -> ultimo = no;
}else {
    lista -> ultimo ->proximo = no;
}
lista->ultimo = no;
lista -> quantidade++;
}

}
void remover(ListaEncadeada *lista, int valor){

}