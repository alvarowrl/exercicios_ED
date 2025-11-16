#include <iostream>
#include "FilaDinamica.h"
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(1252);
    SetConsoleOutputCP(1252);

    Fila *fila;
    fila = criarFila();

    char opc;
    do{
            cout<<"\nFILA DINÁMICA\n";
            cout<<"Informe a opção desejada:\n";
            cout<<"1-Inserir elemento na fila.\n";
            cout<<"2-Remover elemento na fila.\n";
            cout<<"3-Exibir primeiro elemento na fila.\n";
            cout<<"4-Exibir os elemento na fila.\n";
            cout<<"5-Exibir ultimo elemento na fila.\n";
            cout<<"6-Exibir quantos elementos.\n";
            cout<<"7-Exibir inversamente os elementos.\n";
            cout<<"S-Sair do menu.\n";
            cout<<"-->";
            cin >> opc;
            opc=toupper(opc);

        switch(opc){
        case '1':
            inserirElemento(fila);
            break;
        case '2':
            removerElemento(fila);
            break;
        case '3':
            exibirPrimeiroElemento(fila);
            break;
        case '5':
            exibirUltimoElemento(fila);
            break;
        case '4':
            exibirElementosFila(fila);
            break;
        case '6':
            cout <<"\n"<<exibirQuantosElementos(fila)<< " Elementos\n";
            break;
         case '7':
            exibirElementosFilaInverso(fila);
            break;
        case 'S':
            cout<<"\nSaindo do Programa ... \n";
            break;
            default: cout<<"Opção invalida!!!\n";

            }

    }while(opc!='S');
    deletarFila(fila);
    return 0;
}
