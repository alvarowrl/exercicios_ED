#include <iostream>
#include <cmath>
#include "Esfera.h"

using namespace std;
void receberRaio(float *ptrRaio){
    do{
    cout << "Informe o raio: ";
    cin >> *ptrRaio;
    }while(*ptrRaio<=0);
}

void calcularArea(float *ptrRaio, float *ptrArea){
    *ptrArea = 4*M_PI*pow(*ptrRaio,2);
}

void calcularVolume(float *ptrRaio, float *ptrVolume){
    *ptrVolume = (4.0/3)*M_PI*pow(*ptrRaio, 3);
}

void exibirResultado(float *ptrResultado){
    cout << *ptrResultado;

}

using namespace std;

