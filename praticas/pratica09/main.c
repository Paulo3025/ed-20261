#include <stdio.h>
#include "arvore_binaria.h"

int main() {
    // 1. Criar a árvore
    printf("--- Iniciando teste da Arvore Binaria ---\n");
    Arvore minha_arvore = arvore_criar();

    // 2. Verificar se está vazia
    if (arvore_esta_vazia(minha_arvore)) {
        printf("Status: A arvore foi criada com sucesso e esta vazia.\n");
    }

    // 3. Inserir elementos (Montando a estrutura)
    // Valores para teste: 50, 30, 70, 20, 40, 60, 80
    printf("Inserindo elementos: 50, 30, 70, 20, 40, 60, 80...\n");
    arvore_inserir(minha_arvore, 50);
    arvore_inserir(minha_arvore, 30);
    arvore_inserir(minha_arvore, 70);
    arvore_inserir(minha_arvore, 20);
    arvore_inserir(minha_arvore, 40);
    arvore_inserir(minha_arvore, 60);
    arvore_inserir(minha_arvore, 80);

    // 4. Exibir elementos usando diferentes percursos
    printf("\nExibindo em Pre-Ordem (Raiz, Esq, Dir): ");
    arvore_exibir_pre_ordem(minha_arvore);

    printf("Exibindo em Em-Ordem (Esq, Raiz, Dir):  ");
    arvore_exibir_em_ordem(minha_arvore);

    printf("Exibindo em Pos-Ordem (Esq, Dir, Raiz): ");
    arvore_exibir_pos_ordem(minha_arvore);

    // 5. Destruir a árvore
    printf("\nDestruindo a arvore e liberando memoria...\n");
    arvore_destruir(minha_arvore);
    printf("Memoria liberada com sucesso.\n");

    return 0;
}