#ifndef TADJOGADOR_H_INCLUDED
#define TADJOGADOR_H_INCLUDED
#include <string>

using namespace std;
struct Jogador{
    string nome, time, posicao;
    int partida, gol;
};
void preencherDados(Jogador *ptr);
void exibirDados(Jogador *ptr);
void totalGol(Jogador *ptr);


#endif // TADJOGADOR_H_INCLUDED
