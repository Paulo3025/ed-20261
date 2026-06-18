#include "lista_linear.h"
#include <stdio.h>

int main()
{
    // Criando a lista de valores inteiros
    Lista *l = lista_criar();

    // Verificação inicial de lista vazia
    if (lista_esta_vazia(l))
    {
        printf("Lista vazia.\n");
    }

    // Inserção realizada
    lista_inserir(l, 0);
    lista_inserir(l, 1);
    lista_inserir(l, 2);
    lista_inserir(l, 3);
    lista_inserir(l, 4);
    lista_inserir(l, 5);
    lista_inserir(l, 6);
    lista_inserir(l, 7);
    lista_inserir(l, 8);
    lista_inserir(l, 9);
    lista_inserir(l, 10);
    lista_inserir(l, 20);
    lista_inserir(l, 30);
    lista_inserir(l, 13);

    // Exibição de elementos
    printf("Elementos na lista: ");
    lista_exibir(l);

    // Busca de elementos
    int indice = lista_buscar(l, 13);
    if (indice != -1)
    {
        printf("Elemento 13 encontrado no indice %d.\n", indice);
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
