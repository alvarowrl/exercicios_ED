#include <iostream>
#include "Pilha.h"
#define MAX 5
using namespace std;

void criarPilha(Pilha *pilha){
    pilha->topo=0;
}

void inserirElemento(Pilha *pilha){
     if(pilha->topo ==5)
        cout<<"\nPilha Cheia! Não é possivel inserir elemento!\n";
     else{
        cout<<"\nInforme o dado a ser inserido: ";
        cin>>pilha->dados[pilha->topo];
        pilha->topo++;
     }
}

void removerElemento(Pilha *pilha){
    if(pilha->topo==0)
        cout<<"\nPilha Vazia! Impossivel remover!\n";
    else
        pilha->topo--;

}

void exibirElemento(Pilha *pilha){
    if(pilha->topo==0)
        cout<<"\nPilha Vazia! Não há elemento para exibir!\n";
    else
        cout<<"\nTopo da Pilha: "<<pilha->dados[pilha->topo-1];


}
