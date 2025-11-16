#include <iostream>

using namespace std;

void soma(int *ptrR);
int main()
{   int r;
    soma(&r);
    cout<<"O resultado da soma é: " << r;
    return 0;
}
void soma(int *ptrR){
    int a, b;
    cout<<"Digite dois números: ";
    cin>>a>>b;

    *ptrR = a+b;
}
