#ifndef TABELA_HASH_H
#define TABELA_HASH_H

typedef struct No{
    int dados;
    struct No *proximo;
    
       
    }No;
    


typedef struct{

  No *dados;
    int quantidade;
    int tamanho;
}TabelaHash;

TabelaHash *criar(int tamanaho);
void destruir (TabelaHash *tabela_hash);
void inserir(TabelaHash *tabela_hash, int valor);
int buscar(TabelaHash *tabelaHash, int valor);
void remover (TabelaHash *tabelaHash, int valor);
int tabela_vazia(TabelaHash *tabelaHash);

#endif