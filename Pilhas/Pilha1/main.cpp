#include <iostream>
#include "Pilha.h"

using namespace std;

int main()
{
    int opc;

    Pilha pilha;

    criarPilha(&pilha);

    do{
        cout<<"\nInforme a opção desejada!\n";
        cout<<"\n1.Para Inserir ";
        cout<<"\n2.Para exibir ";
        cout<<"\n3.Para Remover ";
        cout<<"\n0.Sair do menu \n";
        cin>>opc;

            switch(opc){
        case 1:
            inserirElemento(&pilha);
            break;
        case 2:
            exibirElemento(&pilha);
            break;
        case 3:
            removerElemento(&pilha);
            break;
        case 0:
            cout<<"Saindo do menu.\n\n";
            break;

           default:cout<<"\nOpção Invalida!\n";
            }
            cout<<"\n-------------\n\n";
    }while(opc!=0);

    return 0;
}
