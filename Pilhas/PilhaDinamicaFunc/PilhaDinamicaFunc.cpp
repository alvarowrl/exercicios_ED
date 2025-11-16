#include <iostream>
#include "PilhaDinamicaFunc.h"
#include<stdlib.h>

using namespace std;

Pilha* criarPilha(){
    Pilha *topo =new(std::nothrow) Pilha;
    if(topo==nullptr){
        cout<<"Erro de aloção\n";
        exit(0);
    }
    *topo = nullptr;
    return topo;
}

int pilhaEhVazia(Pilha *topo){
    if(*topo==nullptr){
        cout<<"Pilha Vazia";
        return 1;
    }
    return 0;
}

void inserirElemento(Pilha *topo,  Funcionario *func){
    No *novoNo = new (std::nothrow) No;
    if(novoNo==nullptr){
        cout<<"Erro de Alocação! Não há espaço suficiente!\n";
    }else{
        cout<<"\nNome: ";
        cin.ignore();
        getline(cin, novoNo->dados.nome);

        cout<<"\nCargo: ";
        getline(cin, novoNo->dados.cargo);

        do{
            cout<<"\nSalario: ";
            cin >> novoNo->dados.salario;
            if(novoNo->dados.salario < 0){
                cout<<"\n\nSALÁRIO INVALIDO!!!\n\n";
            }
        }while(novoNo->dados.salario < 0);

        novoNo->prox = *topo;
        *topo = novoNo;
    }
}

void exibirElemento(Pilha *topo){
    int x;
    x = pilhaEhVazia(topo);
    if(x==0){
        No *noAux;
        noAux = *topo;
        cout<<"\n\n------TOPO------";
        cout<<"\nNome: "<<noAux->dados.nome;
        cout<<"\nCargo: "<<noAux->dados.cargo;
        cout<<"\nSálario: "<<noAux->dados.salario;
        cout<<"\n\n";
    }
}
void removerElemento(Pilha *topo){
    int x;
    x = pilhaEhVazia(topo);
    if(x==0){
        No *noAux;
        noAux = *topo;
        *topo =noAux->prox;
        delete noAux;
    }
}
void deletarPilha(Pilha *topo){
    No *noAux;
    while(*topo!=nullptr){
        noAux = *topo;
        *topo = noAux->prox;
        delete noAux;
    }
}
