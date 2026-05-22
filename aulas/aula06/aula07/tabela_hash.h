#ifndef TABELA_HASH_H
#define TABELA_HASH_H

typedef struct{

    int *dados;
    int quantidade;
}TabelaHash;

TabelaHash *criar(int tamanaho);
void destruir (TabelaHash *tabela_hash);
void inserir(TabelaHash *tabela_hash, int valor);
int buscar(TabelaHash *TabelaHash, int valor);
void remover (TabelaHash *TabelaHash, int valor);
int tabela_vazia(TabelaHash *TabelaHash);

#endif