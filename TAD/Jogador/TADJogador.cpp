#include <iostream>
#include "TADJogador.h"

using namespace std;

void preencherDados(Jogador *ptr){
    for(int i=0;i<3;i++){
    cout<<"----PREENCHER DADOS----";

    fflush(stdin);
    cout<<"\nInsira o nome: ";
    getline(cin,ptr[i].nome);

    fflush(stdin);
    cout<<"\nInsira o time: ";
    getline(cin,ptr[i].time);

    fflush(stdin);
    cout<<"\nInsira o posição: ";
    getline(cin,ptr[i].posicao);

    fflush(stdin);
    cout<<"\nInsira o numero de partidas: ";
    cin>>ptr[i].partida;

    do{
    if(ptr[i].partida == 0){
        ptr[i].gol = 0;
    }else{
        do{
            fflush(stdin);
            cout<<"\nInsira o numero de gols: ";
            cin>>ptr[i].gol;
        }while(ptr[i].gol<0);
    }}while(ptr[i].partida<0);

    }
}
void exibirDados(Jogador *ptr){

    for(int i=0;i<3;i++){
        cout<<"\n";
        cout<<"\nNome: "<<ptr[i].nome;
        cout<<"\nTime: "<<ptr[i].time;
        cout<<"\nPosicao: "<<ptr[i].posicao;
        cout<<"\nPartida: "<<ptr[i].partida;
        cout<<"\nGols: "<<ptr[i].gol;
        cout<<"\n";
    }
}
void totalGol(Jogador *ptr){
    int totalGol=0;
    for(int i=0;i<3;i++){
            totalGol+=ptr[i].gol;
    }

    cout<<"\nO total de gols é: "<<totalGol;
}
