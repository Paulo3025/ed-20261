#ifndef TABELA_HASH_H
#define TABELA_HASH_H

// Declaracao da estrutura da TabelaHash.

typedef struct tabela_hash TabelaHash;

TabelaHash *tabela_hash_criar(int tamanho);

void tabela_hash_inserir(TabelaHash *t, int valor);
int tabela_hash_buscar(TabelaHash *t, int valor);
void tabela_hash_remover(TabelaHash *t, int valor);
void tabela_hash_exibir(TabelaHash *t);
int tabela_hash_esta_vazia(TabelaHash *t);
void tabela_hash_destruir(TabelaHash *t);

#endif