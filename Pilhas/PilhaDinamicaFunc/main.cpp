#include <iostream>
#include <windows.h>
#include "PilhaDinamicaFunc.h"

using namespace std;

int main()
{
    SetConsoleCP(1252);
    SetConsoleOutputCP(1252);
    char opc;
    Pilha *topo;
    Funcionario *func;
    topo = criarPilha();
    do{
        cout<<"Pilha Dinâmica!\n";
        cout<<"Informe a opção desejada:\n";
        cout<<"1 - Inserir elemento na pilha.\n2 - Exibir o elemento do topo.\n3 - Remover o elemento do topo.\n0 - Sair do menu.\n--> ";
        cin >>opc;

        switch(opc){
            case '1':
                inserirElemento(topo,func);
                break;
            case '2':
                exibirElemento(topo);
                break;
            case '3':
                removerElemento(topo);
                break;
            case '0':
                cout<<"Saindo do menu...\n";
                break;
            default: cout<<"Opção Incalida!\n";
        }
        cout<<"\n------------------------------\n\n";
    }while(opc!='0');
    deletarPilha(topo);
    return 0;
}
