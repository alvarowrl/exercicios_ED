#include <iostream>
#include "FilaEstatica.h"
#include <windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1252);
    SetConsoleOutputCP(1252);
    FILA Fila;
    criarFila(&Fila);
    char opc;

    do{
        cout <<"\nFILA ESTÁTICA\n";
        cout << "Informe a opcção desejada:\n";
        cout << "1 - Inserir elemento\n";
        cout << "2 - Exibir primeiro elemento\n";
        cout << "3 - Exibir ultimo elemento\n";
        cout << "4 - Remover elemento\n";
        cout << "5 - Exibir elementos elemento\n";
        cout << "6 - Mostrar Pares\n";
        cout << "7 - Exibir elementos ao contrario\n";
        cout << "S - Sair.\n-->";
        cin >>opc;
        opc = toupper(opc);

        switch(opc){
        case '1':
                inserirElemento(&Fila);
            break;
        case '2':{
                int x=filaVazia(&Fila);
                if(x==1){
                    exibirElemento(Fila.dados[Fila.inicio]);
                }
            break;
        }

        case '3':{
                int x=filaVazia(&Fila);
                if(x==1){
                    exibirElemento(Fila.dados[Fila.fim]);
                }
            break;
        }
        case '4':
            removerElemento(&Fila);
            break;
        case '5':
            exibirElementosFila(&Fila);
            break;
        case '6':
            exibirPares(&Fila);
            break;
        case '7':
            exibirElementosContrario(&Fila);
            break;
        case 'S':
            exibirElementosFila(&Fila);
        break;
            default:
                cout<<"Opção Invalida!!!\n";
        }
    }while(opc != 'S');
    return 0;
}
