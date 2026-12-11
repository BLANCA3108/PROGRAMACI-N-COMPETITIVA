#include <iostream>
using namespace std;

int mcd(int a, int b) { return b ? mcd(b, a % b) : a; }

int main() {
    int a, b;
    cin >> a >> b;
    cout << a / mcd(a, b) * b;
}