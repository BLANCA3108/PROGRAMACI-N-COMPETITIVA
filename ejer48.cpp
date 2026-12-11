#include <iostream>
using namespace std;
void i(string cad, int n){
    if(n < 0){
        return;
    }else{
        cout << cad[n];
        i(cad, n-1);
    }
}

int main(){
    string p;
    cout << "p: ";
    cin >> p;

    i(p, p.length()-1);

    return 0;
}
