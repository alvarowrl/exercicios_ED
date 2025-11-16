#include <iostream>
#include "Esfera.h"
using namespace std;


int main()
{
    setlocale(LC_ALL, "Portuguese");
    float raio, area, volume;
    receberRaio(&raio);
    calcularArea(&raio, &area);
    calcularVolume(&raio, &volume);
    cout << "\nA area da esfera é: ";
    exibirResultado(&area);
    cout << "\nO volume da esfera é: ";
    exibirResultado(&volume);

    return 0;
}
