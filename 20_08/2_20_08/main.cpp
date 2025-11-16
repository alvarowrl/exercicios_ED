#include <iostream>

using namespace std;

void preeencherVetor(int *vet1, int *vet2, int tam);
void somarVetor(int vetSoma[], int *vet1, int *vet2, int tam);
void exibirVetor(int vetSoma[], int *vet1, int *vet2, int tam);

int main()
{
    int tam, *vet1, *vet2;
        cout<<"Digite o tamanho dos vetores: ";
        cin>>tam;
        int vetSoma[tam];
        vet1 = new (std::nothrow) int[tam];
        vet2 = new (std::nothrow) int[tam];

        preeencherVetor(*vet1, *vet2, tam);
        somarVetor(vetSoma[], *vet1, *vet2, tam);
        exibirVetor(vetSoma[], *vet1, *vet2, tam);

         delete[] vet2;
        delete[] vet1;


    return 0;
}

void preeencherVetor(int *vet1, int *vet2, int tam){
    if(!vet1){
                cout<<"ERRO: Memória insuficiente"<<endl;
        }else{
            for(int i = 1; i <= tam; i++){
                cout<<"Digite o numero da posição ["<<i<<"] do vetor 1: ";
                cin>>vet1[i];
            }

        }
        cout<<endl;
        if(!vet2){
                cout<<"ERRO: Memória insuficiente"<<endl;
        }else{
            for(int i = 1; i <=tam; i++){
              cout<<"Digite o numero da posição ["<<i<<"] do vetor 2: ";
                cin>>vet2[i];
            }

       }

}

void somarVetor(int vetSoma[], int *vet1, int *vet2, int tam){
      for(int i = 1; i <= tam; i++){
        vetSoma[i] = vet1[i] + vet2[i];
      }
}

void exibirVetor(int vetSoma[], int *vet1, int *vet2, int tam){
    cout<<"\nVetor 1: ";
        for(int i = 1; i <= tam; i++){
            vetSoma[i] = vet1[i] + vet2[i];
            cout<<vet1[i]<<"  ";
        }

        cout<<"\nVetor 2: ";;
        for(int i = 1; i <= tam; i++){
           cout<<vet2[i]<<"  ";
           }

            cout<<"\nVetor Soma: ";;
        for(int i = 1; i <= tam; i++){
           cout<<vetSoma[i]<<"  ";
           }
}
