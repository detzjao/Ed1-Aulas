#include <stdio.h>
#include <stdlib.h>
#include "FilaCircular.h"

int main() {
    TpFila minhaFila;
    int opcao, elemento;
    inicializar(minhaFila);

    do {
        printf("\n--- MENU FILA CIRCULAR ---\n");
        printf("1. Inserir\n");
        printf("2. Retirar\n");
        printf("3. Ver frente\n");
        printf("4. Ver fundo\n");
        printf("5. Exibir fila\n");
        printf("6. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        system("cls");

        switch(opcao) {
            case 1:
                printf("Digite um numero: ");
                scanf("%d", &elemento);
                inserir(minhaFila, elemento);
                break;
            case 2:
                elemento = retirar(minhaFila);
                if (elemento != -1)
                    printf("Elemento removido: %d\n", elemento);
                break;
            case 3:
                if (!vazia(minhaFila.quant))
                    printf("Frente: %d\n", elementofrente(minhaFila));
                else
                    printf("Fila vazia!\n");
                break;
            case 4:
                if (!vazia(minhaFila.quant))
                    printf("Fundo: %d\n", elementofundo(minhaFila));
                else
                    printf("Fila vazia!\n");
                break;
            case 5:
                exibir(minhaFila);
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

