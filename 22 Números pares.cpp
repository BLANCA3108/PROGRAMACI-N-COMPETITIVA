#include <iostream>
using namespace std;
int main(){
    int a, b ;
    cout<<"Primer valor: ";
    cin>>a;
    cout<<"Segundo valor: ";
    cin>>b;
    if(a>b){
        int t=a;
        a = b;
        b = t;
    }
    cout<<"Pares: ";
    for(int i = a;i <= b;i++){
        if(i % 2 == 0) cout<<i<<" ";
    }
    cout<<endl;
    return 0;
    }
