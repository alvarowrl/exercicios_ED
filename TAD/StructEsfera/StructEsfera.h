#ifndef STRUCTESFERA_H_INCLUDED
#define STRUCTESFERA_H_INCLUDED

struct Esfera{
    float area, raio, volume;
};
void receberRaio(Esfera *ptrEsfera);
void calcularArea(Esfera *ptrEsfera);
void calcularVolume(Esfera *ptrEsfera);
void exibirResultado(Esfera *ptrEsfera);



#endif // STRUCTESFERA_H_INCLUDED
