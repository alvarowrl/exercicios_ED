#include <iostream>
#include <string.h>
#include "TADJogador.h"

using namespace std;

int main()
{
    Jogador *ptrJog = new Jogador[3];

    preencherDados(ptrJog);
    exibirDados(ptrJog);
    totalGol(ptrJog);

    delete[] ptrJog;

    return 0;
}
