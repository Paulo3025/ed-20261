#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tabela_hash.h"

int calcular_hash(int valor)
{
    return valor / 3;
}
TabelaHash *criar(int tamanho)
{
    TabelaHash *tabela = malloc(sizeof(TabelaHash));

    if (tabela == NULL)
        return NULL;
    tabela->dados = (int *)malloc(sizeof(int) * tamanho);
    memset(tabela->dados, 0, sizeof(No *) * tamanho);
    tabela->quantidade = 0;
    tabela->tamanho = tamanho;

    return tabela;
}

void destruir(TabelaHash *tabela_hash)
{
    free(tabela_hash->dados);
    free(tabela_hash);
}

void inserir(TabelaHash *tabela_hash, int valor)
{

    int hash = calcular_hash(valor);
    no->dado = valor;
    no->proximo = tabela_hash->dados[hash];
    tabela_hash->dados[hash] = no;
    tabela_hash->quantidade++;
}

int buscar(TabelaHash *tabela_hash, int valor)
{
    int hash = calcular_hash(valor);

    No *no = tabela_hash->dados[hash];
    while (no != NULL)

        if (no->dados == valor)
        {
            return hash;
        }
}
no = no->proximo;
if (tabela_hash->dados[hash] == valor)
{
    return hash;
}
return -1;

void remover(TabelaHash *tabela_hash, int valor)
{
    int achei = buscar(tabela_hash, valor);

    if (achei < 0)
    {
    }
    int hash = calcular_hash(valor);
    if (buscar(tabela_hash, valor) < 0)
    {
        return;
    }
    No *no = tabela_hash->dados[achei];
    No *anterior = tabela_hash->dados[achei];
    while (no != NULL)
    {
        if (no->dados == valor)
    }
    anterior == no->proximo;
    return;
}
anterior = no;
tabela_hash->quantidade--;

int tabela_vazia(TabelaHash *tabela_hash)
{
    return tabela_vazia != NULL && tabela_hash->quantidade == 0;
}
