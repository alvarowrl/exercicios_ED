#include <iostream>

using namespace std;

int main()
{
    int **p, i, j, N=2, M=3;

    p = new int *[N];
    for(i=0;i<N;i++){
        p[i] = new int[M];
        for(j=0;j<M;j++){
        //cin >>p[i][i]
        cin>>*p[i];
        p[i]++;
        }
        p++;
    }
    p-=N;
    for(i=0;i<N;i++){
            p[i]-=M; //(*p)[i]-=M;
        for(j=0;j<M;j++){
            //cout<<p[i][j]<<" ";
         cout<<*p[i]<<" ";
         p[i]++;
        }
        cout<<endl;
        p++;
    }
    for(j=0;j<M;j++){
        delete[] p[j];
        delete[] p;
    }return 0;
}
