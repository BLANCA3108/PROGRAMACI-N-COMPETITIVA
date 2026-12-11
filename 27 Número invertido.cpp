#include <iostream>
using namespace std;
int main(){
    long long n, inv = 0;
    cout << "numero: ";
    cin >> n;
    bool neg = n < 0;
    if (neg) n = -n;
    while (n > 0) {
        inv = inv * 10 + n % 10;
        n /= 10;
    }
    if (neg) inv = -inv;

    cout << "invertido: " << inv << endl;
    return 0;
}
