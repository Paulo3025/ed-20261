#include <stdio.h>
#include "tabela_hash.h"

int main()
{
    TabelaHash *tabela = criar(10);

    inserir(tabela, 3);
    inserir(tabela, 12);
    inserir(tabela, 20);
    inserir(tabela, 5);
    inserir(tabela, 15);
    inserir(tabela, 25);

    printf("A tabela hash tem %d elementos\n\n",
           tabela->quantidade);

    for (int i = 0; i < tabela->tamanho; i++)
    {
        printf("[%d] -> ", i);

        No *aux = tabela->dados[i];

        while (aux != NULL)
        {
            printf("%d -> ", aux->dado);
            aux = aux->proximo;
        }

        printf("NULL\n");
    }

    printf("\n");

    int pos = buscar(tabela, 12);

    if (pos >= 0)
    {
        printf("Valor 12 encontrado na posicao %d\n", pos);
    }
    else
    {
        printf("Valor 12 nao encontrado\n");
    }

    remover(tabela, 12);

    printf("\nDepois da remocao:\n\n");

    for (int i = 0; i < tabela->tamanho; i++)
    {
        printf("[%d] -> ", i);

        No *aux = tabela->dados[i];

        while (aux != NULL)
        {
            printf("%d -> ", aux->dado);
            aux = aux->proximo;
        }

        printf("NULL\n");
    }

    destruir(tabela);

    return 0;
}