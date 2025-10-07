#include <stdio.h>
#include <stdlib.h>
#include "FilaCircularPrioridade.h"  

int main() {
    TpFila minhaFila;
    TpElemento elem;
    int opcao;

    inicializar(minhaFila);

    do {
        printf("\n--- MENU FILA CIRCULAR COM PRIORIDADE ---\n");
        printf("1. Inserir\n");
        printf("2. Retirar\n");
        printf("3. Ver frente\n");
        printf("4. Ver fundo\n");
        printf("5. Exibir fila\n");
        printf("6. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        system("cls"); 

        switch (opcao) {
            case 1:
                printf("Digite o elemento: ");
                scanf("%d", &elem.elemento);
                printf("Digite a prioridade (1 = alta, 2 = media, 3 = baixa): ");
                scanf("%d", &elem.prioridade);
                inserir(minhaFila, elem);
                break;
            case 2:
                if (!vazia(minhaFila.quant)) {
                    elem = retirar(minhaFila);
                    printf("Removido -> Elemento: %d | Prioridade: %d\n", elem.elemento, elem.prioridade);
                } else {
                    printf("Fila vazia!\n");
                }
                break;
            case 3:
                if (!vazia(minhaFila.quant)) {
                    elem = elementofrente(minhaFila);
                    printf("Frente -> Elemento: %d | Prioridade: %d\n", elem.elemento, elem.prioridade);
                } else {
                    printf("Fila vazia!\n");
                }
                break;
            case 4:
                if (!vazia(minhaFila.quant)) {
                    elem = elementofundo(minhaFila);
                    printf("Fundo -> Elemento: %d | Prioridade: %d\n", elem.elemento, elem.prioridade);
                } else {
                    printf("Fila vazia!\n");
                }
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
    } while (opcao != 6);

    return 0;
}

