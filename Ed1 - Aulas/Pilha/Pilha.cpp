#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <conio2.h>

#include "Pilha.h"

int main() {
    struct TpPilha minhaPilha;
    int opcao;
    char elemento;

    inicializar(minhaPilha);

    do {
        printf("\n--- MENU PILHA ---\n");
        printf("1. Push (inserir elemento)\n");
        printf("2. Pop (remover elemento)\n");
        printf("3. Ver topo\n");
        printf("4. Exibir pilha\n");
        printf("5. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
		
		system("cls");
		
        switch(opcao){
            case 1:
                printf("Digite um caractere: ");
                scanf(" %c", &elemento);
                push(minhaPilha, elemento);
                break;
            case 2:
                elemento = pop(minhaPilha);
                if(elemento != '\0')
                    printf("Elemento removido: %c\n", elemento);
                break;
            case 3:
                elemento = elementotopo(minhaPilha);
                if(elemento != '\0')
                    printf("Elemento no topo: %c\n", elemento);
                break;
            case 4:
                exibirpilha(minhaPilha);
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
