#include <iostream>
#include "StructEsfera.h"
using namespace std;

int main()
{
    setlocale(LC_ALL, "Portuguese");
    Esfera *ptrEsfera = new Esfera;

    float raio, area, volume;
    receberRaio(ptrEsfera);
    calcularArea(ptrEsfera);
    calcularVolume(ptrEsfera);
    exibirResultado(ptrEsfera);

    delete ptrEsfera;
    return 0;
}
