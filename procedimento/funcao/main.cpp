#include <iostream>

using namespace std;

void soma();
void soma2();

int main()
{
    int x,y;
    cout<<"Inf dois numeros: ";
    cin>>x>>y;
    soma2(x,y);
    return 0;
}

void soma(int a, int b){
    int a,b;
    cout<<"Inf dois numeros: ";
    cin>>a>>b;
    cout<<"A soma desse número é: "<<a+b;

}
void soma2(int a, int b){
    cout<<"A soma desse número é: "<<a+b;

}
