#include <iostream>
#include <string>

using namespace std;

int main()
{
    double nota, *ptrNota;
    string nome, disc, *ptrNome;
    ptrNota = &nota;
    ptrNome = &nome;

    cout<<"Digite o nome do aluno: ";
    getline(cin, *ptrNome);

    cout<<endl;

    cout<<"Digite o nome da disciplina: ";
    getline(cin, disc);

    cout<<endl;

    do{
        cout<<"Digite a nota(0.0 a 100.0): ";
        cin>>*ptrNota;
    }while((*ptrNota >= 100.0)&&(*ptrNota<=0.0));

    cout<<endl;
    cout<<endl;
    if(*ptrNota>=60){

        cout<<"Ola, "<<*ptrNome<<" voce foi Aprovado!!!";
        cout<<endl;
    }else{

        cout<<"Ola, "<<*ptrNome<<" voce foi Reprovado!!!";
        cout<<endl;
    }





    return 0;
}
