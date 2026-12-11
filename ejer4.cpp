#include <iostream>
using namespace std;

int main(){
    double p,n;
    int P=0;
    cout<<"numero de notas a pomediar :";
    cin>>p;
    for(int i=0;i<p;i++){
        cin>>n;
        P+=n;
    }
    cout<<P/p;
    return 0;
}
