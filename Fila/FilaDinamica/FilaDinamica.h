#ifndef FILADINAMICA_H_INCLUDED
#define FILADINAMICA_H_INCLUDED

struct No{
    int inf;
    No *prox;
    No *ant;
};
struct Fila{
    No *inicio;
    No *fim;
};

Fila* criarFila();
void inserirElemento(Fila *fila);
void removerElemento(Fila *fila);
void exibirElementosFila(Fila *fila);
void exibirPrimeiroElemento(Fila *fila);
void deletarFila(Fila *fila);
void exibirUltimoElemento(Fila *fila);
int exibirQuantosElementos(Fila *fila);
void exibirElementosFilaInverso(Fila *fila);

#endif // FILADINAMICA_H_INCLUDED
