#ifndef FILAESTATICA_H_INCLUDED
#define FILAESTATICA_H_INCLUDED
#define MAX 4
#include <iostream>



struct FILA{
    int dados[MAX];
    int inicio, fim, qt;
};

void criarFila(FILA *Fila);
void removerElemento(FILA *Fila);
void inserirElemento(FILA *Fila);
int filaVazia(FILA *Fila);
int filaCheia(FILA *Fila);
void exibirElemento(int elemento);
void exibirElementosFila(FILA *Fila);
void exibirPares(FILA *Fila);
void exibirElementosContrario(FILA *Fila);



#endif // FILAESTATICA_H_INCLUDED
