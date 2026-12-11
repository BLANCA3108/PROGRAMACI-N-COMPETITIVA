#include <iostream>
using namespace std;

int mcd(int a, int b){
    if(b == 0){
        return a;
    }else{
        return mcd(b, a % b);
    }
}
int main(){
    int a, b;
    cout << "Primer: ";
    cin >> a;
    cout << "Segundo: ";
    cin >> b;
    cout << "MCD: " << mcd(a, b);

    return 0;
}
