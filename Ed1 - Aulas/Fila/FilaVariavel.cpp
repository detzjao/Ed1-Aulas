#include <stdio.h>
#include <stdlib.h>
#include "FilaInicioVariavel.h"

int main() {
    TpFila minhaFila;
    int opcao, elemento;

    inicializar(minhaFila);

    do {
        printf("\n--- MENU FILA ---\n");
        printf("1. Inserir\n");
        printf("2. Retirar\n");
        printf("3. Ver inicio\n");
        printf("4. Exibir fila\n");
        printf("5. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        system("cls");

        switch(opcao) {
            case 1:
                if(!cheia(minhaFila.inicio, minhaFila.fim)) {
                    printf("Digite um numero: ");
                    scanf("%d", &elemento);
                    inserir(minhaFila, elemento);
                } else {
                    printf("Fila cheia!\n");
                }
                break;
            case 2:
                if(!vazia(minhaFila.fim)) {
                    elemento = retirar(minhaFila);
                    printf("Elemento removido: %d\n", elemento);
                } else {
                    printf("Fila vazia!\n");
                }
                break;
            case 3:
                if(!vazia(minhaFila.fim)) {
                    printf("Elemento no inicio: %d\n", elementocomeco(minhaFila));
                } else {
                    printf("Fila vazia!\n");
                }
                break;
            case 4:
                if(!vazia(minhaFila.fim)) {
                    printf("\n--- FILA ---\n");
                    exibirfila(minhaFila);
                } else {
                    printf("Fila vazia!\n");
                }
                break;
            case 5:
                printf("Saindo...\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while(opcao != 5);

    return 0;
}

