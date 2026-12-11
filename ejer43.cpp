#include <iostream>
using namespace std;

string esPrimo(int n){
    if(n <= 1){
        return "No primo";
    }
    for(int i = 2; i < n; i++){
        if(n % i == 0){
            return "No primo";
        }
    }
    return "Es primo";
}

int main(){
    int a;
    cout<<"ingrese un numero: "; cin>>a;
    cout<<esPrimo(a);
    return 0;
}
