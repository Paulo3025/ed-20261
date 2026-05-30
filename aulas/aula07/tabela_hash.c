#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "tabela_hash.h"

int calcular_hash(TabelaHash *tabela_hash, int valor)
{
    return valor % tabela_hash->tamanho;
}

TabelaHash *criar(int tamanho)
{
    TabelaHash *tabela = malloc(sizeof(TabelaHash));

    if (tabela == NULL)
        return NULL;

    tabela->dados = malloc(sizeof(No *) * tamanho);

    if (tabela->dados == NULL)
    {
        free(tabela);
        return NULL;
    }

    memset(tabela->dados, 0, sizeof(No *) * tamanho);

    tabela->quantidade = 0;
    tabela->tamanho = tamanho;

    return tabela;
}

void destruir(TabelaHash *tabela_hash)
{
    if (tabela_hash == NULL)
        return;

    for (int i = 0; i < tabela_hash->tamanho; i++)
    {
        No *aux = tabela_hash->dados[i];

        while (aux != NULL)
        {
            No *temp = aux;
            aux = aux->proximo;
            free(temp);
        }
    }

    free(tabela_hash->dados);
    free(tabela_hash);
}

void inserir(TabelaHash *tabela_hash, int valor)
{
    int hash = calcular_hash(tabela_hash, valor);

    No *novo = malloc(sizeof(No));

    if (novo == NULL)
        return;

    novo->dado = valor;
    novo->proximo = tabela_hash->dados[hash];

    tabela_hash->dados[hash] = novo;

    tabela_hash->quantidade++;
}

int buscar(TabelaHash *tabela_hash, int valor)
{
    int hash = calcular_hash(tabela_hash, valor);

    No *aux = tabela_hash->dados[hash];

    while (aux != NULL)
    {
        if (aux->dado == valor)
        {
            return hash;
        }

        aux = aux->proximo;
    }

    return -1;
}

void remover(TabelaHash *tabela_hash, int valor)
{
    int hash = calcular_hash(tabela_hash, valor);

    No *aux = tabela_hash->dados[hash];
    No *anterior = NULL;

    while (aux != NULL)
    {
        if (aux->dado == valor)
        {
            if (anterior == NULL)
            {
                tabela_hash->dados[hash] = aux->proximo;
            }
            else
            {
                anterior->proximo = aux->proximo;
            }

            free(aux);
            tabela_hash->quantidade--;

            return;
        }

        anterior = aux;
        aux = aux->proximo;
    }
}

int tabela_vazia(TabelaHash *tabela_hash)
{
    return tabela_hash != NULL &&
           tabela_hash->quantidade == 0;
}