#include <stdio.h>
#include "tabela_hash.h"


int main(){
TabelaHash *tabela= criar(10);


inserir (tabela,3);
inserir (tabela,12);
inserir (tabela,20);
inserir (tabela,5);

printf("A tabela hash tem %i elementos:\n", tabela->quantidade);
for(int i =0;i<tabela->tamanho;i++){
    printf("[%d] -> %i\n", i,tabela->dados[i]);

}
printf("Procure o valor 12 na tabela hash:\n");
if


    return 0;
}