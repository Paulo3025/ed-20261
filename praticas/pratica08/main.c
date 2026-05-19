#include <stdio.h>
#include "fila.h"

int main() {
    // 1. Criando a fila de valores inteiros
    printf("Criando a fila...\n");
    Fila* minha_fila = fila_criar();
    
    // Verificando se ela inicia vazia
    if (fila_esta_vazia(minha_fila)) {
        printf("Confirmacao: A fila foi criada e estah vazia.\n\n");
    }

    // 2. Realizando o enfileiramento (Enqueue)
    printf("Enfileirando os valores: 10, 20 e 30...\n");
    fila_enfileirar(minha_fila, 10);
    fila_enfileirar(minha_fila, 20);
    fila_enfileirar(minha_fila, 30);
    printf("Elementos enfileirados com sucesso!\n\n");

    // 3. Exibição dos elementos da fila
    printf("Estado atual da fila:\n");
    lista_exibir(minha_fila); // Chama o nome exato solicitado
    printf("\n");

    // 4. Consulta do início da fila
    int primeiro = fila_inicio(minha_fila);
    printf("Consultando o inicio da fila: O primeiro elemento eh [ %d ]\n\n", primeiro);

    // 5. Realizando o desenfileiramento (Dequeue)
    printf("Desenfileirando o primeiro elemento...\n");
    int removido = fila_desenfileirar(minha_fila);
    printf("O valor removido foi: [ %d ]\n\n", removido);

    // 6. Exibição após o desenfileiramento para validar a lógica FIFO
    printf("Estado da fila apos o desenfileiramento:\n");
    lista_exibir(minha_fila);
    printf("\n");

    // Nova consulta para confirmar que o início avançou
    printf("Nova consulta ao inicio: Agora o primeiro elemento eh [ %d ]\n\n", fila_inicio(minha_fila));

    // 7. Destruindo a fila e limpando a memória
    printf("Limpando e destruindo a fila da memoria...\n");
    fila_destruir(minha_fila);
    printf("Processo concluido com sucesso!\n");

    return 0;
}
