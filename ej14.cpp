#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;
    int M = a;
    if (b > M) M = b;
    if (c > M) M = c;
    cout << M ;
    return 0;
}