#ifndef LISTADINAMICA_H_INCLUDED
#define LISTADINAMICA_H_INCLUDED

struct No{
    int info;
    No *prox;
};

struct Lista{
    No *inicio;
    int qtd;
};
Lista* criarLista();
int listaEhVazia(Lista *lista);
void inserirElementoLista(Lista *lista, int dado);
void removerElementoLista(Lista *lista, int dado);
void exibirElementosLista(Lista *lista);
void consultarElementoLista(Lista *lista, int dado);
void excluirLista(Lista *lista);
#endif // LISTADINAMICA_H_INCLUDED
