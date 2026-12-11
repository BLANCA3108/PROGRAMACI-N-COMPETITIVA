#include <iostream>
using namespace std;

int potencia(int base, int expo){
    if(expo == 0){
        return 1;
    }else{
        return base * potencia(base, expo-1);
    }
}

int main(){
    int a, b;
    cin >> a;

    cin >> b;
    cout << potencia(a, b);

    return 0;
}
