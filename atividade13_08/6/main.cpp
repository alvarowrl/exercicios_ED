#include <iostream>

using namespace std;

void armazenar(int *vet);
void exibir(int *vet);



int main()
{
    int vet[10];

    armazenar(vet);
    exibir(vet);

    return 0;
}

void armazenar(int *vet){

    for(int i=0; i<=9; i++){
        cout<<"insira um numero: ";
        cin>>vet[i];
    }
    cout<<endl;
}

void exibir(int *vet){

    cout<<endl;

    for(int i=0; i<=9; i++){
        cout<<vet[i]<<"   ";
			
    }
}
