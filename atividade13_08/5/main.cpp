#include <iostream>
#include <string>

using namespace std;


struct Aluno{
    string nome, disc;
    double nota;
};
void cadAluno(Aluno*ptrAluno);
void exibirAluno(Aluno*ptrAluno);


 void cadAluno(Aluno *ptrAluno){
    cout<<endl;

    cout<<"Digite o nome: ";
    cin >> ptrAluno -> nome;

    cout<<"Digite o nome da disciplina: ";
    cin >> ptrAluno -> disc;

    cout<<"Digite a nota: ";
    cin >> ptrAluno -> nota;


}

void exibirAluno(Aluno *ptrAluno){
    cout<<endl;

    if(ptrAluno -> nota >=60){

        cout<<"Ola, "<<ptrAluno -> nome<<" voce foi Aprovado!!!";
        cout<<endl;
    }else{

        cout<<"Ola, "<<ptrAluno -> nome<<" voce foi Reprovado!!!";
        cout<<endl;
    }

}
int main()
{
    Aluno strAluno;
    cadAluno(&strAluno);
    exibirAluno(&strAluno);

    return 0;
}
