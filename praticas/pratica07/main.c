#include <stdio.h>
#include "pilha.h"

int main() {
    // 1. Criando a pilha de valores inteiros
    printf("Criando a pilha...\n");
    PilhaEncadeada* minha_pilha = pilha_criar();
    
    // Verificando se está vazia logo após a criação
    if (pilha_esta_vazia(minha_pilha)) {
        printf("Confirmacao : A pilha foi criada e esta vazia.\n\n");
    }

    // 2. Realizando o empilhamento (Push) de elementos
    printf("Empilhando os valores: 10, 20 e 30...\n");
    pilha_empilhar(minha_pilha, 10);
    pilha_empilhar(minha_pilha, 20);
    pilha_empilhar(minha_pilha, 30);
    printf("Elementos empilhados com sucesso!\n\n");

    // 3. Exibição dos elementos da pilha
    printf("Estado atual da pilha:\n");
    pilha_exibir(minha_pilha);
    printf("\n");

    // 4. Consulta do topo da pilha (Top)
    int valor_topo = pilha_topo(minha_pilha);
    printf("Consultando o topo da pilha: O elemento no topo eh [ %d ]\n\n", valor_topo);

    // 5. Realizando o desempilhamento (Pop) de um elemento
    printf("Desempilhando o elemento do topo...\n");
    int desempilhado = pilha_desempilhar(minha_pilha);
    printf("O valor removido foi: [ %d ]\n\n", desempilhado);

    // 6. Exibição após o desempilhamento para checar a mudança
    printf("Estado da pilha apos o desempilhamento:\n");
    pilha_exibir(minha_pilha);
    printf("\n");

    // Nova consulta ao topo para confirmar que o ponteiro atualizou
    printf("Nova consulta ao topo: Agora o elemento no topo eh [ %d ]\n\n", pilha_topo(minha_pilha));

    // 7. Destruindo a pilha e liberando a memória utilizadao
    printf("Limpando e destruindo a pilha da memoria...\n");
    pilha_destruir(minha_pilha);
    printf("Processo concluido com sucesso!\n");

    return 0;
}
