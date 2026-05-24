#include <stdio.h>
#include <stdlib.h>

#include "tabela_hash.h"

//  Estrutura do nó
   

typedef struct no_t
{

    int valor;
    struct no_t *proximo;

} No;

 //  Estrutura da tabela hash
 

 struct tabela_hash
{

    No **tabela;
    int tamanho;
};

// Função hash
   

int funcao_hash(TabelaHash *t, int valor)
{

    if (valor < 0)
    {
        valor = -valor;
    }

    return valor % t->tamanho;
}

// Cria a tabela hash
   

TabelaHash *tabela_hash_criar(int tamanho)
{

    int i;

    TabelaHash *t;

    t = (TabelaHash *)malloc(sizeof(TabelaHash));

    if (t == NULL)
    {
        return NULL;
    }

    t->tamanho = tamanho;

    t->tabela = (No **)malloc(sizeof(No *) * tamanho);

    if (t->tabela == NULL)
    {

        free(t);

        return NULL;
    }

    for (i = 0; i < tamanho; i++)
    {

        t->tabela[i] = NULL;
    }

    return t;
}

// Insere elemento

void tabela_hash_inserir(TabelaHash *t, int valor)
{

    int indice;

    No *novo;

    indice = funcao_hash(t, valor);

    novo = (No *)malloc(sizeof(No));

    if (novo == NULL)
    {
        return;
    }

    novo->valor = valor;

    novo->proximo = t->tabela[indice];

    t->tabela[indice] = novo;
}

// Busca elemento


int tabela_hash_buscar(TabelaHash *t, int valor)
{

    int indice;

    No *aux;

    indice = funcao_hash(t, valor);

    aux = t->tabela[indice];

    while (aux != NULL)
    {

        if (aux->valor == valor)
        {
            return 1;
        }

        aux = aux->proximo;
    }

    return 0;
}

// Remove elemento

void tabela_hash_remover(TabelaHash *t, int valor)
{

    int indice;

    No *aux;
    No *anterior;

    indice = funcao_hash(t, valor);

    aux = t->tabela[indice];

    anterior = NULL;

    while (aux != NULL && aux->valor != valor)
    {

        anterior = aux;

        aux = aux->proximo;
    }

    if (aux == NULL)
    {
        return;
    }

    if (anterior == NULL)
    {

        t->tabela[indice] = aux->proximo;
    }
    else
    {

        anterior->proximo = aux->proximo;
    }

    free(aux);
}

// Verifica se está vazia
   

int tabela_hash_esta_vazia(TabelaHash *t)
{

    int i;

    for (i = 0; i < t->tamanho; i++)
    {

        if (t->tabela[i] != NULL)
        {
            return 0;
        }
    }

    return 1;
}

// Exibe tabela

void tabela_hash_exibir(TabelaHash *t)
{

    int i;

    No *aux;

    for (i = 0; i < t->tamanho; i++)
    {

        printf("[%d] -> ", i);

        aux = t->tabela[i];

        while (aux != NULL)
        {

            printf("%d -> ", aux->valor);

            aux = aux->proximo;
        }

        printf("NULL\n");
    }
}

//Destrói tabela

void tabela_hash_destruir(TabelaHash *t)
{

    int i;

    No *aux;
    No *temp;

    for (i = 0; i < t->tamanho; i++)
    {

        aux = t->tabela[i];

        while (aux != NULL)
        {

            temp = aux;

            aux = aux->proximo;

            free(temp);
        }
    }

    free(t->tabela);

    free(t);
}