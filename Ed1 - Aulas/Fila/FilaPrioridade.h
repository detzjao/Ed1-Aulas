#define MAXFILA 10

// prioridade 1 = alto, 2 = medio, 3 = baixo
struct TpElemento {
    int prioridade;
    int elemento;
};

struct TpFila {
    int fim;
    TpElemento fila[MAXFILA];
};

void inicializar(TpFila &F) {
    F.fim = -1;
}

void inserir(TpFila &F, TpElemento elem) {
    F.fila[++F.fim] = elem;
    TpElemento aux;
    int i = F.fim;

    while (i > 0 && F.fila[i].prioridade < F.fila[i - 1].prioridade) {
        aux = F.fila[i];
        F.fila[i] = F.fila[i - 1];
        F.fila[i - 1] = aux;
        i--;
    }
}

int retirar(TpFila &F) {
    int aux = F.fila[0].elemento;
    for (int i = 0; i < F.fim; i++) {
        F.fila[i] = F.fila[i + 1];
    }
    F.fim--;
    return aux;
}

TpElemento inicio(TpFila F) {
    return F.fila[0];
}

TpElemento fim(TpFila F) {
    return F.fila[F.fim];
}

int cheia(int fim) {
    return fim == MAXFILA - 1;
}

int vazia(int fim) {
    return fim == -1;
}

void exibirfila(TpFila F) {
    for (int i = 0; i <= F.fim; i++)
        printf("[Elemento: %d | Prioridade: %d]\n", F.fila[i].elemento, F.fila[i].prioridade);
}

