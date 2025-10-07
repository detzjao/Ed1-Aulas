#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <conio.h>

#include "Pilhaint.h"

void gerarArquivo() {
    FILE *f = fopen("numeros.txt", "w");
    if(!f){
        printf("Erro ao criar arquivo!\n");
        return;
    }

    srand(time(NULL));
    for(int i=0; i<2000; i++){
        int num = rand()%2000 + 1;
        fprintf(f, "%d\n", num);
    }
    fclose(f);
    printf("Arquivo 'numeros.txt' gerado com sucesso!\n");
}

void consumirArquivo(TpPilha &P) {
    FILE *f = fopen("numeros.txt", "r");
    if(!f){
        printf("Erro ao abrir arquivo!\n");
        return;
    }

    int valor, cheiaCount = 0, somaPop = 0;
    srand(time(NULL));

    while(fscanf(f, "%d", &valor) != EOF) {
        int operacao = rand()%2; 

        if(operacao == 0) { 
            if(!cheia(P.topo)){
                push(P, valor);
            } else {
                cheiaCount++;
            }
        } else { 
            if(!vazia(P.topo)){
                somaPop += pop(P);
            }
        }
    }

    fclose(f);

    printf("\nQuantidade de vezes que a pilha esteve cheia: %d", cheiaCount);
    printf("\nSoma dos elementos retirados: %d\n", somaPop);

    exibirpilha(P);
}

int main() {
    TpPilha P;
    inicializar(P);

    gerarArquivo();   
    consumirArquivo(P); 

    return 0;
}

