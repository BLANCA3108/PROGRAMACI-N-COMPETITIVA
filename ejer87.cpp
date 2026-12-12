
#include <iostream>
using namespace std;
int main(){
    int n, x, i, A[100];
    cout<<"n: ";
    cin>>n;

    for(i=0;i<n;i++){
        cout<<"A["<<i<<"]: ";
        cin>>A[i];
    }
    cout<<"nuevo:  ";
    cin>>x;
    i=n-1;
    while(i>=0 && A[i]>x){
        A[i+1]=A[i];
        i--;
    }
        A[i+1]=x;
    n++;

    for(i=0;i<n;i++)
        cout<<A[i]<<" ";
    return 0;
}
