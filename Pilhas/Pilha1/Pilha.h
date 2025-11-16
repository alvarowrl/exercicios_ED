#ifndef PILHA_H_INCLUDED
#define PILHA_H_INCLUDED
#include <iostream>
#define MAX 5
using namespace std;

struct Pilha{
    int dados[MAX];
    int topo;
};

void criarPilha(Pilha *pilha);
void inserirElemento(Pilha *pilha);
void removerElemento(Pilha *pilha);
void exibirElemento(Pilha *pilha);


#endif // PILHA_H_INCLUDED
