#ifndef PILHADINAMICAFUNC_H_INCLUDED
#define PILHADINAMICAFUNC_H_INCLUDED

using namespace std;

struct Funcionario{
    string nome, cargo;
    float salario;

};

struct PILHA {
    Funcionario dados;
    PILHA *prox;
};

typedef struct PILHA *Pilha;
typedef struct PILHA No;


Pilha* criarPilha();
int pilhaEhVazia(Pilha *topo);
void inserirElemento(Pilha *topo, Funcionario *func);
void exibirElemento(Pilha *topo);
void deletarPilha(Pilha *topo);
void removerElemento(Pilha *topo);

#endif // PILHADINAMICAFUNC_H_INCLUDED
