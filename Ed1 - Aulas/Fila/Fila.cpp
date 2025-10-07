#include <stdio.h>
#include <stdlib.h>

#include "Filaint.h"

int main() {
    struct TpFila minhaFila;
    int opcao, elemento;

    inicializar(minhaFila);

    do {
        printf("\n--- MENU FILA ---\n");
        printf("1. Inserir (enqueue)\n");
        printf("2. Retirar (dequeue)\n");
        printf("3. Ver inicio\n");
        printf("4. Ver fim\n");
        printf("5. Exibir fila\n");
        printf("6. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        system("cls");

        switch(opcao){
            case 1:
                if(!cheia(minhaFila.fim)){
                    printf("Digite um numero inteiro: ");
                    scanf("%d", &elemento);
                    inserir(minhaFila, elemento);
                } else {
                    printf("Fila cheia!\n");
                }
                break;
            case 2:
                if(!vazia(minhaFila.fim)){
                    elemento = retirar(minhaFila);
                    printf("Elemento removido: %d\n", elemento);
                } else {
                    printf("Fila vazia!\n");
                }
                break;
            case 3:
                if(!vazia(minhaFila.fim))
                    printf("Elemento no inicio: %d\n", inicio(minhaFila));
                else
                    printf("Fila vazia!\n");
                break;
            case 4:
                if(!vazia(minhaFila.fim))
                    printf("Elemento no fim: %d\n", fim(minhaFila));
                else
                    printf("Fila vazia!\n");
                break;
            case 5:
                if(!vazia(minhaFila.fim))
                    exibirfila(minhaFila);
                else
                    printf("Fila vazia!\n");
                break;
            case 6:
                printf("Saindo...\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while(opcao != 6);

    return 0;
}

