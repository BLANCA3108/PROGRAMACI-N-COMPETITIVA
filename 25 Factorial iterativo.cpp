#include <iostream>
using namespace std;
    int main(){
     int n;
    unsigned long long f = 1;
    cout << "numero: ";
    cin >> n;

    if (n < 0) {
        cout << "No existe" << endl;
        return 0;
    }

    for (int i = 2; i <= n; i++) {
        f *= i;
    }

    cout << n << "! = " << f << endl;
    return 0;
}
