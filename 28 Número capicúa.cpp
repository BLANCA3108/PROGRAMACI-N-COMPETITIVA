#include <iostream>
using namespace std;
int main(){
  long long n, aux, inv = 0;
    cout << "numero: ";
    cin >> n;
    aux = n < 0 ? -n : n;
    while (aux > 0) {
        inv = inv * 10 + aux % 10;
        aux /= 10;
    }

    if (inv == (n < 0 ? -n : n)) {
        cout << n << " es capicua" << endl;
    } else {
        cout << n << " no es capicua" << endl;
    }
    return 0;
}
