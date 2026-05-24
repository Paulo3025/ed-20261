#include <stdio.h>
#include <stdlib.h>

// Estrutura do nó para tratar colisões (Lista Encadeada)
typedef struct No {
    int chave;
    int valor;
    struct No* proximo;
} No;

// Estrutura da Tabela Hash
typedef struct {
    No** tabela;
    int tamanho;
} TabelaHash;

// Função Hash simples (resto da divisão)
int funcaoHash(int chave, int tamanho) {
    return abs(chave) % tamanho;
}

// Inicializa a tabela hash
TabelaHash* inicializarTabela(int tamanho) {
    TabelaHash* hash = (TabelaHash*) malloc(sizeof(TabelaHash));
    hash->tamanho = tamanho;
    hash->tabela = (No**) calloc(tamanho, sizeof(No*));
    return hash;
}

// Inserção de um elemento
void inserir(TabelaHash* hash, int chave, int valor) {
    int indice = funcaoHash(chave, hash->tamanho);
    
    // Verifica se a chave já existe para atualizar o valor
    No* atual = hash->tabela[indice];
    while (atual != NULL) {
        if (atual->chave == chave) {
            atual->valor = valor;
            return;
        }
        atual = atual->proximo;
    }

    // Se não existe, cria um novo nó e insere no início da lista (colisão)
    No* novoNo = (No*) malloc(sizeof(No));
    novoNo->chave = chave;
    novoNo->valor = valor;
    novoNo->proximo = hash->tabela[indice];
    hash->tabela[indice] = novoNo;
    printf("Inserido: Chave %d, Valor %d\n", chave, valor);
}

// Busca um elemento
int buscar(TabelaHash* hash, int chave, int* encontrado) {
    int indice = funcaoHash(chave, hash->tamanho);
    No* atual = hash->tabela[indice];

    while (atual != NULL) {
        if (atual->chave == chave) {
            *encontrado = 1;
            return atual->valor;
        }
        atual = atual->proximo;
    }

    *encontrado = 0;
    return -1; // Retorno padrão caso não encontre
}

// Remove um elemento
void remover(TabelaHash* hash, int chave) {
    int indice = funcaoHash(chave, hash->tamanho);
    No* atual = hash->tabela[indice];
    No* anterior = NULL;

    while (atual != NULL) {
        if (atual->chave == chave) {
            if (anterior == NULL) {
                // Remove o primeiro elemento da lista
                hash->tabela[indice] = atual->proximo;
            } else {
                // Remove do meio ou do fim
                anterior->proximo = atual->proximo;
            }
            free(atual);
            printf("Chave %d removida com sucesso.\n", chave);
            return;
        }
        anterior = atual;
        atual = atual->proximo;
    }
    printf("Chave %d nao encontrada para remocao.\n", chave);
}

// Exibe toda a tabela hash
void exibirTabela(TabelaHash* hash) {
    printf("\n--- ESTADO DA TABELA HASH ---\n");
    for (int i = 0; i < hash->tamanho; i++) {
        printf("Indice %d: ", i);
        No* atual = hash->tabela[i];
        if (atual == NULL) {
            printf("Vazio\n");
        } else {
            while (atual != NULL) {
                printf("[%d: %d] -> ", atual->chave, atual->valor);
                atual = atual->proximo;
            }
            printf("NULL\n");
        }
    }
    printf("-------------------------------\n\n");
}

// Libera a memória alocada
void liberarTabela(TabelaHash* hash) {
    for (int i = 0; i < hash->tamanho; i++) {
        No* atual = hash->tabela[i];
        while (atual != NULL) {
            No* temp = atual;
            atual = atual->proximo;
            free(temp);
        }
    }
    free(hash->tabela);
    free(hash);
}

// Função principal de teste
int main() {
    // 1. Inicializa tabela com tamanho 10
    TabelaHash* minhaHash = inicializarTabela(10);

    // 2. Inserção
    printf("--- INSERCOES ---\n");
    inserir(minhaHash, 1, 100);
    inserir(minhaHash, 12, 200); // Colide com o índice 2 (12 % 10 = 2)
    inserir(minhaHash, 22, 300); // Colide com o índice 2 (22 % 10 = 2)
    inserir(minhaHash, 5, 500);

    // 3. Exibição
    exibirTabela(minhaHash);

    // 4. Busca
    printf("--- BUSCAS ---\n");
    int encontrado;
    int valorBuscado = buscar(minhaHash, 12, &encontrado);
    if (encontrado) {
        printf("Chave 12 encontrada! Valor: %d\n", valorBuscado);
    } else {
        printf("Chave 12 nao encontrada.\n");
    }

    valorBuscado = buscar(minhaHash, 99, &encontrado); // Chave inexistente
    if (encontrado) {
        printf("Chave 99 encontrada! Valor: %d\n", valorBuscado);
    } else {
        printf("Chave 99 nao encontrada.\n");
    }

    // 5. Remoção
    printf("\n--- REMOCOES ---\n");
    remover(minhaHash, 12);
    
    // 6. Exibição final e Limpeza
    exibirTabela(minhaHash);
    liberarTabela(minhaHash);

    return 0;
}
