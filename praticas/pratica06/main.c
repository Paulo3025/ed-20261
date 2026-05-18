#include "lista_linear.h"
#include <stdio.h>

int main() {
    // Criando a lista de valores inteiros
    Lista* l = lista_criar();
    
    // Verificação inicial de lista vazia
    if (lista_esta_vazia(l)) {
        printf("Lista vazia.\n");
    }

    // Inserção realizada
    lista_inserir(l, 10);
    lista_inserir(l, 20);
    lista_inserir(l, 30);

    // Exibição de elementos
    printf("Elementos na lista: ");
    lista_exibir(l);

    // Busca de elementos
    int indice = lista_buscar(l, 20);
    if (indice != -1) {
        printf("Elemento 20 encontrado no indice %d.\n", indice);
    }

    // Remoção de elementos
    lista_remover(l, 20);

    // Exibição após a remoção
    printf("Elementos apos a remocao: ");
    lista_exibir(l);

    // Destruição da lista
    lista_destruir(l);

    return 0;
}
