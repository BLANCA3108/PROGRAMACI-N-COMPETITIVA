#include <iostream>
using namespace std;
int main(){
   long long n;
    int cont = 0;
    cout << "Numero: ";
    cin >> n;

    if (n < 0) n = -n;

    if (n == 0) {
        cont = 1;
    }

    while (n > 0) {
        n /= 10;
        cont++;
    }

    cout << "Digitos: " << cont << endl;
    return 0;
}
