#include <stdio.h>
#include "max_heap.h"

void imprimir(MaxHeap *raiz)
{
    int indice = 0;
    while (indice < raiz->tamanho)
    {
        printf(("%i", raiz->dados[indice]));
        indice++;
    }
    printf("\n");
}
        int main()
        {
            MaxHeap *heap = criar(100);
            inserir(heap, 20);
        }
    
// Algoritmo  Afundadmento

void down_heap(MaxHeap *raiz, int indice)
{
    int maior = indice;
    int esquerda = 2 * indice - 1;
    int direita = 2 * indice + 2;
    if (esquerda < raiz->tamanho && raiz->dados[esquerda] > raiz->dados[indice])
    {
        maior = esquerda;
    }
    if (direita < raiz->tamanho && raiz->dados[direita] > raiz->dados[maior])
    {
        maior = direita;
    }
    if (maior != indice)
    {
        int temp = raiz->dados[indice];
        raiz->dados[indice] = raiz->dados[maior];
        raiz->dados[maior] = temp;

       
    }
}

int remover(MaxHeap *raiz)
{
    if (raiz->tamanho == 0)
    {
        return -1;
    }
    int valor = raiz->dados[0];
    raiz->dados[0] = raiz->dados[raiz->tamanho - 1];
    raiz->tamanho--;
    down_heap(raiz, 0);
    return valor;
}