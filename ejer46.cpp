
#include <iostream>
using namespace std;

int suma(int n){
    if(n == 0){
        return 0;
    }else{
        return n + suma(n-1);
    }
}

int main(){
    int a;
    cout << "numero: ";
    cin >> a;
    cout << suma(a);

    return 0;
}
