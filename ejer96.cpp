#include <iostream>
using namespace std;
int main(){
    int n, i;
    cout<<"n: ";
    cin>>n;
    int *A=new int[n];
        for(i=0;i<n;i++){
            cout<<"A["<<i<<"]: ";
            cin>>A[i];
    }
    for(i=0;i<n;i++)
        cout<<A[i]<<" ";
    delete[] A;
    return 0;
}
