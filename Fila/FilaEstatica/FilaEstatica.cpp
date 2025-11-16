#include <iostream>
#include "FilaEstatica.h"

using namespace std;

void criarFila(FILA *Fila){
    Fila->inicio=0;
    Fila->fim=-1;
    Fila->qt=0;
}

int filaCheia(FILA *Fila){
    if(Fila->qt==MAX){
        cout<<"Fila está cheia!\n";
        return 0;
    }
    return 1;
}


int filaVazia(FILA *Fila){
    if(Fila->qt==0){
        cout<<"Fila está Vazia!\n";
        return 0;
    }
    return 1;
}

void inserirElemento(FILA *Fila){
    int x=filaCheia(Fila);

    if(x==1){
        Fila->fim++;
        if(Fila->fim==MAX){
            Fila->fim=0;
        }
         cout<<"Informe o valor a ser inserido: ";
         cin >> Fila->dados[Fila->fim];
         Fila->qt++;
    }else{

    }
}
void removerElemento(FILA *Fila){
    int x=filaVazia(Fila);
    if(x==1){
        Fila->inicio++;
        if(Fila->inicio==MAX){
            Fila->inicio=0;
        }
        Fila->qt--;
    }
    }

void exibirElementosFila(FILA *Fila){
    int x = filaVazia(Fila);

    if(x==1){
        int i,j;
        for(i=0, j=Fila->inicio ;i<Fila->qt;i++){
            cout << Fila->dados[j]<< " ";
            j++;
            if(j==MAX){
                j=0;
            }
        }
    }else{

        cout<<" não tem\n  ";
    }
}
void exibirPares(FILA *Fila){
     int x = filaVazia(Fila);

    if(x==1){
        int i,j;
        for(i=0, j=Fila->inicio ;i<Fila->qt;i++){
            if((Fila->dados[j]%2)==0){
                cout << Fila->dados[j]<< " ";
            j++;
            }
            if(j==MAX){
                j=0;
            }
        }
    }else{

        cout<<" não tem\n  ";
    }
}

void exibirElemento(int elemento){
    cout<< elemento << "  ";
}

void exibirElementosContrario(FILA *Fila){
    int x = filaVazia(Fila);

    if(x==1){
        int i,j;
        for(i=0, j=Fila->fim ;i<Fila->qt;i++){
            cout << Fila->dados[j]<< " ";
            j--;
            if(j==MAX){
                j=0;
            }
        }
    }else{

        cout<<" não tem\n  ";
    }
}


