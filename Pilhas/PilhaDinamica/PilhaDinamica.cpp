#include <iostream>
#include "PilhaDinamica.h"
#include<stdlib.h>

using namespace std;

Pilha* criarPilha(){
    Pilha *topo = new(std::nothrow) Pilha;
    if(topo==nullptr){
        cout<<"Erro de Alocação! Não há espaço suficiente!\n";
        exit(0);
    }
    *topo=nullptr;
    return topo;
}

int pilhaEhVazia(Pilha *topo){
    if(*topo==nullptr){
        cout<<"Pilha Vazia!\n";
        return 1;
    }
    return 0;
}

void inserirElemento(Pilha *topo){
    No *novoNo = new (std::nothrow) No;
    if(novoNo==nullptr){
        cout<<"Erro de Alocação! Não há espaço suficiente!\n";
    }else{
        cout<<"Informe um número: ";
        cin>>novoNo->valor;
        novoNo->prox=nullptr;
        novoNo->prox = *topo;
        *topo=novoNo;
    }

}

void exibirElemento(Pilha *topo){
    int x;
    x = pilhaEhVazia(topo);
    if(x==0){
        No *noAux;
        noAux = *topo;
        cout<<"Topo "<<noAux->valor<<"\n";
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
