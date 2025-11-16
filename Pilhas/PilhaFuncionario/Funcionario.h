#ifndef FUNCIONARIO_H_INCLUDED
#define FUNCIONARIO_H_INCLUDED
#define MAX 5
#include <iostream>

using namespace std;

struct Funcionario {
    string nome, cargo;
    float salario;
};
struct Pilha {
    Funcionario dados[MAX];
    int topo;
};

void criarPilha(Pilha *pilha);
void inserirElemento(Pilha *pilha);
void removerElemento(Pilha *pilha);
void exibirElemento(Pilha *pilha);


#endif
