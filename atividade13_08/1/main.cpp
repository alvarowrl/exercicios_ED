#include <iostream>

using namespace std;

int main()
{
    int n1, n2, *ptrn;

    cout<<"Digite o primeiro numero: ";
    cin>>n1;

    ptrn = &n1;

    cout<<endl;

    cout<<"Digite o segundo numero: ";
    cin>>n2;

    cout<<endl;
    cout<<endl;

    cout<<"A soma dos números são: "<<*ptrn+n2;

        cout<<endl;

    return 0;
}
