#include <iostream>
#include <string.h>
#include <windows.h>

using namespace std;


struct Registro{
        string nome, cargo;
        int ano;
        float salario;
};

void registroFuncionario(Registro *regis);
void exibirFuncionario(Registro *regis);


int main()
{
    SetConsoleCP(1252);
    SetConsoleOutputCP(1252);

    Registro *regis = new Registro;

    registroFuncionario(regis);
    cout<<endl;
    exibirFuncionario(regis);

    delete regis;

    return 0;
}

void registroFuncionario(Registro *regis){
    int validacao = 0;
    cout<<"-----REGISTRO-----"<<endl<<endl;

    cout<<"Nome: ";
    getline(cin, regis->nome);
        fflush(stdin);
     do{

        cout<<"Ano: ";
        cin>>regis->ano;

        if(regis->ano>2025){
            cout<<"\nANO INVALIDO!\nDigite novamente"<<endl<<endl;
        }else{
            validacao = 1;
        }
    }while(validacao == 0);
        fflush(stdin);

    cout<<"Cargo: ";
    getline(cin, regis->cargo);
     fflush(stdin);
    cout<<"Sálario: ";
    cin>>regis->salario;

}

void exibirFuncionario(Registro *regis){

    cout<<"\nNome: "<<regis->nome;
    cout<<"\nAno: "<<regis->ano;
    cout<<"\nCargo: "<<regis->cargo;
    cout<<"\nSálario: "<<regis->salario;

}


