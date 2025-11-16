    #include <iostream>
    #include <string>


    using namespace std;


      struct Animal{
    string nome;
    string especie;
    string raca;
    int idade;
        };

    void cadastrarAnimal(Animal *cadAnimal);
    void exibirCadastro(Animal *cadAnimal);


   int main()
    {
    Animal strAnimal;

     cadastrarAnimal(&strAnimal);
     exibirCadastro(&strAnimal);

        return 0;
    }


    void cadastrarAnimal(Animal *cadAnimal){
            cout<<"CADASTRO";
            cout<<endl;

            cout<<"\nInforme o nome: ";
            cin >> cadAnimal -> nome;

            cout<<"\nInforme a especie: ";
            cin >> cadAnimal -> especie;

            cout<<"\nInforme a raca: ";
            cin >> cadAnimal -> raca;

            cout<<"\nInforme a idade: ";
            cin >> cadAnimal -> idade;

            cout<<endl;
}



 void exibirCadastro(Animal *cadAnimal){
            cout<<endl;

            cout<<"\nNome: "<<cadAnimal -> nome;
            cout<<"\nEspecie: "<<cadAnimal -> especie;
            cout<<"\nRaca: "<<cadAnimal -> raca;
            cout<<"\nIdade: "<<cadAnimal -> idade;

}











