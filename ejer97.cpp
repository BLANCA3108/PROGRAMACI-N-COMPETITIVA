#include <iostream>
using namespace std;
int main(){
    int n, m, i;
    cout<<"n: ";
    cin>>n;
    int *A=new int[n];
    for(i=0;i<n;i++){
        cout<<"A["<<i<<"]:";
        cin>>A[i];
    }
    cout<<"nuevo n:  ";
    cin>>m;
    int *B=new int[m];
        for(i=0;i<n;i++)
            B[i]=A[i];
    delete[] A;
    A=B;
    for(i=n;i<m;i++){
        cout<<"A["<<i<<"]: ";
        cin>>A[i];
    }
        for(i=0;i<m;i++)
            cout<<A[i]<<" ";
    delete[] A;
    return 0;
}
