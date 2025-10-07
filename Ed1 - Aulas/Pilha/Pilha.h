#define MAXPILHA 10 

struct TpPilha{
	int topo;
	char pilha[MAXPILHA];
};

void inicializar(TpPilha &P){
	P.topo = -1;
}

void push(TpPilha &P, char elemento){
	P.pilha[++P.topo] = elemento;
}

char pop(TpPilha &P){
	return P.pilha[P.topo--];
}

char elementotopo(TpPilha P){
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
		printf("\n %c", pop(P));
}


