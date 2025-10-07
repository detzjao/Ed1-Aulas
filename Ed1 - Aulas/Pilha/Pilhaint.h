#define MAXPILHA 10 

struct TpPilha{
	int topo;
	int pilha[MAXPILHA];
};

void inicializar(TpPilha &P){
	P.topo = -1;
}

void push(TpPilha &P, int elemento){
	P.pilha[++P.topo] = elemento;
}

int pop(TpPilha &P){
	return P.pilha[P.topo--];
}

int elementotopo(TpPilha P){
	return P.pilha[P.topo];
}

char vazia (int topo){
	return topo == -1;
}

char cheia (int topo){
	return topo == MAXPILHA-1;
}


void exibirpilha(TpPilha &P){
	while(!vazia(P.topo))
		printf("\n %d", pop(P));
}


