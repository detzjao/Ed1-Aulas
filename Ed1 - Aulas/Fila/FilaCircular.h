#define MAXFILA 4

struct TpFila {
    int fim, inicio, fila[MAXFILA], quant;
};

void inicializar(TpFila &F) {
    F.fim = -1;
    F.inicio = 0;
    F.quant = 0;
}

int cheia(int quant) {
    return quant == MAXFILA;
}

int vazia(int quant) {
    return quant == 0;
}

void inserir(TpFila &F, int elem) {
    if(cheia(F.quant)) {
        printf("Fila cheia!\n");
        return;
    }
    if (F.fim == MAXFILA - 1)
        F.fim = -1;
    F.fila[++F.fim] = elem;
    F.quant++;
}

int retirar(TpFila &F) {
    if (vazia(F.quant)) {
        printf("Fila vazia!\n");
        return -1;
    }
    int aux = F.fila[F.inicio++];
    if (F.inicio == MAXFILA)
        F.inicio = 0;
    F.quant--;
    return aux;
}


int elementofrente(TpFila F) {
    return F.fila[F.inicio];
}

int elementofundo(TpFila F) {
    return F.fila[F.fim];
}

void exibir(TpFila F) {
    if (vazia(F.quant)) {
        printf("Fila vazia!\n");
        return;
    }
    printf("Fila: ");
    int i = F.inicio;
    for (int c = 0; c < F.quant; c++) {
        printf("%d ", F.fila[i]);
        i = (i + 1) % MAXFILA;
    }
    printf("\n");
}

