#include <iostream>
#include <string.h>
#include <windows.h>

using namespace std;


struct Registro{
        string nome, cargo;
        int ano;
        float salario;
};

void registroFuncionario(Registro *regis, int tam);
void exibirFuncionario(Registro *regis, int tam);
void maiorSalario(Registro *regis, int tam);


int main()
{
    int tam = 5;
    SetConsoleCP(1252);
    SetConsoleOutputCP(1252);

    Registro *regis = new Registro[tam];

    registroFuncionario(regis, tam);
    cout<<endl;
    exibirFuncionario(regis, tam);
    cout<<endl;
    maiorSalario(regis, tam);



    delete[] regis;



    return 0;
}

void registroFuncionario(Registro *regis, int tam){
    int validacao = 0;

    for(int i =0;i<=tam-1;i++){
    cout<<"\n-----REGISTRO-----"<<endl<<endl;

    cout<<"Nome: ";
    getline(cin, regis[i].nome);
        fflush(stdin);
     do{

        cout<<"Ano: ";
        cin>>regis[i].ano;

        if(regis->ano>2025){
            cout<<"\nANO INVALIDO!\nDigite novamente"<<endl<<endl;
        }else{
            validacao = 1;
        }
    }while(validacao == 0);
        fflush(stdin);

    cout<<"Cargo: ";
    getline(cin, regis[i].cargo);
     fflush(stdin);
    cout<<"Sálario: ";
    cin>>regis[i].salario;
    fflush(stdin);
    }

}

void exibirFuncionario(Registro *regis,int tam){

    for(int i =0;i<=tam-1;i++){
    cout<<"\nNome: "<<regis[i].nome;
    cout<<"\nAno: "<<regis[i].ano;
    cout<<"\nCargo: "<<regis[i].cargo;
    cout<<"\nSálario: "<<regis[i].salario<<endl;
    }


}


void maiorSalario(Registro *regis, int tam){
    string maiorNome, maiorCargo;
    float maiorSal;

    for(int i =0;i<=tam-1;i++){

        if(regis[i].salario>maiorSal){
            maiorCargo =  regis[i].cargo;
            maiorNome = regis[i].nome;
            maiorSal =regis[i].salario;
        }

    }
    cout<<"Nome de quem tem o maior sálario: "<<maiorNome;
        cout<<"\nCargo com maior sálario é: "<<maiorCargo;
}

