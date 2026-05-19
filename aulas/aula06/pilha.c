#include <stdio.h>
#include "pilha.h"
#include <stdlib.h>

Pilha *criar(){
    Pilha * pilha =  (Pilha*)malloc(sizeof(Pilha));

if (pilha == NULL){
    return pilha;

} 
pilha-> topo = NULL;
pilha -> quantidade = 0;
return pilha;

}

int pilha_vazia(Pilha *pilha){
return pilha != NULL && pilha -> topo == NULL;


}
No *pilha_topo(Pilha *pilha, int valor){
return pilha -> topo;

}
void empilhar ( Pilha *pilha, int valor){


}
void desempilhar( Pilha *pilha, int valor){

}
void destruir(Pilha *pilha){


}