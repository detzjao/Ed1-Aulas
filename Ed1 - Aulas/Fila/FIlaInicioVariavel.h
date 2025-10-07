#define MAXFILA 10

struct TpFila {
    int inicio, fim;
    int fila[MAXFILA];
};

void inicializar(TpFila &F) {
    F.inicio = 0;
    F.fim = -1;
}

void inserir(TpFila &F, int elem) {
    int i;
    if (F.fim == MAXFILA - 1) {
        // compacta a fila
        for (i = 0; i <= F.fim - F.inicio; i++)
            F.fila[i] = F.fila[i + F.inicio];
        F.fim = F.fim - F.inicio;
        F.inicio = 0;
    }
    F.fila[++F.fim] = elem;
}

int retirar(TpFila &F) {
    int aux;
    if (F.inicio == F.fim) {
        aux = F.fila[F.inicio];
        inicializar(F); // reinicia a fila
        return aux;
    }
    return F.fila[F.inicio++];
}

int cheia(int inicio, int fim) {
    return (inicio == 0 && fim == MAXFILA - 1);
}

int vazia(int fim) {
    return fim < 0;
}

int elementocomeco(TpFila F) {
    return F.fila[F.inicio];
}

void exibirfila(TpFila F) {
    for (int i = F.inicio; i <= F.fim; i++)
        printf("%d ", F.fila[i]);
    printf("\n");
}

