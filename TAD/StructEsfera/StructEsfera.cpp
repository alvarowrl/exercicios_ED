#include <iostream>
#include <cmath>
#include "StructEsfera.h"

using namespace std;
void receberRaio(Esfera *ptrEsfera){
    do{
    cout << "Informe o raio: ";
    cin >> ptrEsfera->raio;
    }while(ptrEsfera->raio<=0);
}

void calcularArea(Esfera *ptrEsfera){
    ptrEsfera->area = 4*M_PI*pow(ptrEsfera->raio,2);
}

void calcularVolume(Esfera *ptrEsfera){
    ptrEsfera->volume = (4.0/3)*M_PI*pow(ptrEsfera->raio, 3);
}

void exibirResultado(Esfera *ptrEsfera){
    cout << "\nInformações da Esfera: " << endl;
    cout << "\nRaio: " << ptrEsfera->raio << endl;
    cout << "Area: " << ptrEsfera->area << endl;
    cout << "Volume: " << ptrEsfera->volume << endl;


}

using namespace std;

