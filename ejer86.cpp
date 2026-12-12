#include <iostream>
using namespace std;
int main(){
    int n,x,i,A[100];
    cout<<"n: ";
    cin>>n;
    for(i=0;i<n;i++){
        cout<<"A["<<i<<"]:";
        cin>>A[i];
    }
        cout<<"buscr: ";
        cin>>x;
        int l=0,h=n-1,R=-1,m;
    while(l<=h){
        m=(l+h)/2;
        if(A[m]==x){
            R=m;
            l=m+1;
        }
        else if(A[m]<x) l=m+1;
            else h=m-1;
    }
    if(R==-1) cout<<"no esta";
        else cout<<"ultima pos: "<<R;
    return 0;
}
