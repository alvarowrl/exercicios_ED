#include <iostream>
#include "Funcionario.h"

using namespace std;

int main()
{
    int opc;

    Pilha pilha;
    criarPilha(&pilha);

    do{
        cout<<"\nInforme os Dados\n";
        cout<<"\n1.Inserir \n2.Exibir \n3.Remover \n0.Sair\n";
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
                cout<<"\nSAINDO ...\n";
                return 0;
            break;
            default: cout<<"Opção invalida!!!";
        }
        cout<<"\n\n";
    }while(opc!=0);


    return 0;
}
