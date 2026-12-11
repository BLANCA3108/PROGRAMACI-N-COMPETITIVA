#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    int suma = 0;
    while (n != 0) {
        int d = n % 10;
        if (d < 0) d = -d;
        suma += d;
        n /= 10;
    }
    cout << suma << endl;
    return 0;
}
