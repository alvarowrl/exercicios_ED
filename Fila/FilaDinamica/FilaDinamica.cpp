#include <iostream>
#include <stdlib.h>
#include "FilaDinamica.h"

using namespace std;

Fila* criarFila(){
    Fila *fila = new (std::nothrow) Fila;
    if(fila==nullptr){
        cout<<"Não foi possivel criar a fila!";
        exit(0);
    }
    cout<<"Fila criada!\n";
    fila->fim=nullptr;
    fila->inicio=nullptr;
    return fila;
}

int filaVazia(Fila *fila){
    if(fila->inicio == nullptr){
        cout<<"\nFILA VAZIA!!!\n";
        return 0;
    }
    return 1;
}

void inserirElemento(Fila *fila){
    No *novoNo = new(std::nothrow) No;
    if(novoNo==nullptr){
        cout<<"Não é possivel inserir. Memória insuficiente\n";
    }else{
        cout<<"\nInforme o valor a ser inserido na fila: ";
        cin>>novoNo->inf;
        novoNo->prox=nullptr;
        novoNo->ant = fila->fim;

        if(fila->fim==nullptr){
            fila->fim=novoNo; //quando a fila estiver vazia
            fila->inicio=novoNo;
        }else{
        fila->fim->prox = novoNo; //quando a fila tiver elementos
        fila->fim=novoNo; //fila->fim = fila->fim->prox;
        }
    }
}

void removerElemento(Fila *fila){
    if(filaVazia(fila)==0){
        cout<<"\nFila VAZIA!!!\n";
    }else{
    No *noAux;
    fila->inicio = fila->inicio->prox;
    if(fila->inicio=nullptr){
        fila->fim=nullptr;
    }
    delete noAux;
    }
}
void exibirPrimeiroElemento(Fila *fila){
    if(filaVazia(fila)==0){
        cout<<"\nFILA VAZIA!!!\n";
    }else{
        cout<<"Primeiro elemento é: "<<fila->inicio->inf<<". \n";
    }
}

void exibirUltimoElemento(Fila *fila){
    if(filaVazia(fila)==0){
        cout<<"\nFILA VAZIA!!!\n";
    }else{
        cout<<"Ultimo elemento é: "<<fila->fim->inf<<". \n";
    }
}

void exibirElementosFila(Fila *fila){
    if(filaVazia(fila)==0){
        cout<<"\nFILA VAZIA!!!\n";
    }else{
        No *noAux;
        noAux = fila->inicio;
        while(noAux!=nullptr){
            cout<<noAux->inf <<"  ";
            noAux=noAux->prox;
        }
    }
}


void exibirElementosFilaInverso(Fila *fila){
    if(filaVazia(fila)==0){
        cout<<"\nFILA VAZIA!!!\n";
    }else{
       No *noAux = fila->fim;
        cout << "\nElementos em ordem inversa:\n";
        while(noAux != nullptr){
            cout << noAux->inf << "  ";
            noAux = noAux->ant;
        }
    }
}


int exibirQuantosElementos(Fila *fila){
    int qnt=0;
    if(filaVazia(fila)==0){
        cout<<"\nFILA VAZIA!!!\n";
    }else{
        No *noAux;
        noAux = fila->inicio;
        while(noAux!=nullptr){
            qnt++;
            noAux=noAux->prox;
        }
    }
    return qnt;
}

void deletarFila(Fila *fila){
    if (filaVazia(fila)==1){
        No *noAux;
        noAux = fila->inicio;
        while(noAux!=nullptr){
            fila->inicio = fila->inicio->prox;
            delete noAux;
            noAux=fila->inicio;
        }
    }
}

