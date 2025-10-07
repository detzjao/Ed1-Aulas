#include <stdio.h>
#include <stdlib.h>
#include "FilaPrioridade.h"

int main() {
    TpFila minhaFila;
    TpElemento elem;
    int opcao, retirado;

    inicializar(minhaFila);

    do {
        printf("\n--- MENU FILA COM PRIORIDADE ---\n");
        printf("1. Inserir\n");
        printf("2. Retirar\n");
        printf("3. Ver inicio\n");
        printf("4. Ver fim\n");
        printf("5. Exibir fila\n");
        printf("6. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        system("cls");

        switch(opcao) {
            case 1:
                if(!cheia(minhaFila.fim)) {
                    printf("Digite o elemento (int): ");
                    scanf("%d", &elem.elemento);
                    printf("Digite a prioridade (1=alto, 2=medio, 3=baixo): ");
                    scanf("%d", &elem.prioridade);
                    inserir(minhaFila, elem);
                } else {
                    printf("Fila cheia!\n");
                }
                break;
            case 2:
                if(!vazia(minhaFila.fim)) {
                    retirado = retirar(minhaFila);
                    printf("Elemento removido: %d\n", retirado);
                } else {
                    printf("Fila vazia!\n");
                }
                break;
            case 3:
                if(!vazia(minhaFila.fim)) {
                    elem = inicio(minhaFila);
                    printf("Inicio -> Elemento: %d | Prioridade: %d\n", elem.elemento, elem.prioridade);
                } else {
                    printf("Fila vazia!\n");
                }
                break;
            case 4:
                if(!vazia(minhaFila.fim)) {
                    elem = fim(minhaFila);
                    printf("Fim -> Elemento: %d | Prioridade: %d\n", elem.elemento, elem.prioridade);
                } else {
                    printf("Fila vazia!\n");
                }
                break;
            case 5:
                if(!vazia(minhaFila.fim)) {
                    printf("\n--- FILA COMPLETA ---\n");
                    exibirfila(minhaFila);
                } else {
                    printf("Fila vazia!\n");
                }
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

