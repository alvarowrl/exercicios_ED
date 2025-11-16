#include <iostream>
#include <locale>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Portuguese");

    int x=2, y=10, *ptr1, *ptr2;


    char letra = 'T', *ptrLetra;

    ptr1 = &x;
    ptr2 = nullptr;

    cout<<"\nValor de x: "<< x;
    cout<<"\nEndereço de x: "<< &x;
    cout<<"\nValor de ptr1: "<< ptr1;
    cout<<"\nValor de x de forma indireta: "<<*ptr1;
    cout<<"\nEndereço de ptr1: "<< &ptr1;

    cout<<endl;

    ptr2=&y;
    *ptr2=5;

    cout<<"\nValor de y: "<< y;
    cout<<"\nEndereço de y: "<< &y;
    cout<<"\nValor de ptr2: "<< ptr2;
    cout<<"\nValor de y de forma indireta: "<<*ptr2;
    cout<<"\nEndereço de ptr2: "<< &ptr2;

    cout<<endl;

    ptrLetra = &letra;

    cout<<"\nValor de letra: "<< letra;
    cout<<"\nEndereço de letra: "<< static_cast<void*> (&letra);
    cout<<"\nValor de ptrLetra: "<< static_cast<void*> (ptrLetra);
    cout<<"\nValor de letra de forma indireta: "<<*ptrLetra;
    cout<<"\nEndereço de ptrLetra: "<< &ptrLetra;


    return 0;
}
