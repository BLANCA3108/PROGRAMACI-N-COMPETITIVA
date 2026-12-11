#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;

    if (a <= 0 || b <= 0 || c <= 0 ||
        a + b <= c || a + c <= b || b + c <= a) {
        cout << "no es un triángulo";
    } else if (a == b && b == c) {
        cout << "equilatero" ;
    } else if (a == b || a == c || b == c) {
        cout << "isosceles" ;
    } else {
        cout << "escaleno" ;
    }
    return 0;
}