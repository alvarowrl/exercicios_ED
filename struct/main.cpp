    #include <iostream>

    using namespace std;

    struct Pessoa{
    string nome;
    int idade;
        };

    int main()
    {
        struct Pessoa pes,*pCad;

        cout<<"Cadastro:\n";
        cout<<"Informe o nome: ";
        getline(cin,pes.nome);
        do{
            cout<<"Informe a idade: ";
            getline(cin,pes.idade);
        }whhile(pes.idade<0);
        cin.ignore();

        cout<<"\nDADOS CADASTRADOS;
        cout<<"\nnome: "<<pes.nome;
        cout<<"\nidade: "<<pes.nome;

        pCad = &pes;pes

        cout<<"Nome: "<<pCad->nome; //ou (#pCad).nome;
        cout<<"Idade: "<pCade->idade;

        pCad->idade=10//ou (*pCad).idade = 10
        return 0;
    }
