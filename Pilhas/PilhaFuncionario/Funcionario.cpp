#include "Funcionario.h"
#include <iostream>
#define MAX 5

using namespace std;

void criarPilha(Pilha *pilha){
    pilha->topo=0;
}
void inserirElemento(Pilha *pilha){
    if(pilha->topo ==5)
        cout<<"\nPilha Cheia! Não é possivel inserir elemento!\n";
     else{
            fflush(stdin);
        cout<<"\nInsira o Nome: ";
        getline(cin, pilha->dados[pilha->topo].nome);
            fflush(stdin);
        cout<<"\nInsira o Cargo: ";
        getline(cin, pilha->dados[pilha->topo].cargo);

        do{
            if(pilha->dados[pilha->topo].salario < 0){
                cout<<"\n\nSálario invalido!!!\n\n";
            }
                fflush(stdin);
            cout<<"\nInsira o Sálario: ";
            cin>>pilha->dados[pilha->topo].salario;
        }while(pilha->dados[pilha->topo].salario <0);


        pilha->topo++;
     }
}
void removerElemento(Pilha *pilha){
     if(pilha->topo==0)
        cout<<"\nPilha Vazia! Impossivel remover!\n";
    else{
            cout<<"\nItem removido!!!\n;
        pilha->topo--;
    }
}
void exibirElemento(Pilha *pilha){
    if(pilha->topo==0)
        cout<<"\nPilha Vazia! Não há elemento para exibir!\n";
    else
        cout<<"\nTopo da Pilha: \nNome:"<<pilha->dados[pilha->topo-1].nome;
        cout<<"\nCargo: "<<pilha->dados[pilha->topo-1].cargo;
        cout<<"\nSalario: "<<pilha->dados[pilha->topo-1].salario;
}
