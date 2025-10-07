#define MAXFILA 10

struct TpFila {	
	int fim;
	int fila[MAXFILA];
}; 

void inicializar(TpFila &F){
	F.fim = -1;
}

void inserir(TpFila &F, int elem){
	F.fila[++F.fim] = elem;
}

int retirar(TpFila &F){
	int aux, i;
	aux = F.fila[0];
	for(i = 0; i < F.fim; i++){
		F.fila[i] = F.fila[i+1];
	}
	F.fim--;
	return aux;
}

int inicio(TpFila F){
	return F.fila[0];
}

int fim(TpFila F){
	return F.fila[F.fim];
}

int cheia(int fim){
	return fim == MAXFILA-1;
}

int vazia(int fim){
	return fim == -1;
}

void exibirfila(TpFila F){
	int i;
	for(i = 0; i <= F.fim; i++)
		printf("%d ", F.fila[i]);
	printf("\n");
}

