#define MAXFILA 10

// prioridade 1 = alto, 2 = medio, 3 = baixo
struct TpElemento {
    int prioridade;
    int elemento;
};

struct TpFila {
    int inicio, fim, quant;
    TpElemento fila[MAXFILA];
};

void inicializar(TpFila &F) {
    F.inicio = 0;
    F.fim = -1;
    F.quant = 0;
}

int cheia(int quant) {
    return quant == MAXFILA;
}

int vazia(int quant) {
    return quant == 0;
}

// insere ordenando por prioridade
void inserir(TpFila &F, TpElemento elem) {
    if (cheia(F.quant)) {
        printf("Fila cheia!\n");
        return;
    }

    // posição final da fila (circular)
    if (F.fim == MAXFILA - 1)
        F.fim = -1;
    F.fila[++F.fim] = elem;
    F.quant++;

    // agora reorganiza por prioridade (menor valor = mais alta prioridade)
    int i = F.fim;
    while (i != F.inicio) {
        int anterior = (i - 1 + MAXFILA) % MAXFILA;
        if (F.fila[i].prioridade < F.fila[anterior].prioridade) {
            TpElemento aux = F.fila[i];
            F.fila[i] = F.fila[anterior];
            F.fila[anterior] = aux;
            i = anterior;
        } else {
            break;
        }
    }
}

// retira o elemento de maior prioridade (sempre do início)
TpElemento retirar(TpFila &F) {
    TpElemento aux = {0, -1};
    if (vazia(F.quant)) {
        printf("Fila vazia!\n");
        return aux;
    }
    aux = F.fila[F.inicio];
    F.inicio = (F.inicio + 1) % MAXFILA;
    F.quant--;
    return aux;
}



TpElemento elementofrente(TpFila F) {
    return F.fila[F.inicio];
}

TpElemento elementofundo(TpFila F) {
    return F.fila[F.fim];
}

void exibir(TpFila F) {
    if (vazia(F.quant)) {
        printf("Fila vazia!\n");
        return;
    }
    printf("Fila (circular com prioridade):\n");
    int i = F.inicio;
    for (int c = 0; c < F.quant; c++) {
        printf("[Elemento: %d | Prioridade: %d]\n", F.fila[i].elemento, F.fila[i].prioridade);
        i = (i + 1) % MAXFILA;
    }
}

