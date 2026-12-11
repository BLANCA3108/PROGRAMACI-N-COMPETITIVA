#include <iostream>
using namespace std;

int d(int n) {
    int s = -n;
    for (int i = 1; i * i <= n; i++)
        if (n % i == 0) s += i + (i * i < n ? n / i : 0);
    return s;
}

int main() {
    int a, b;
    cin >> a >> b;
    cout << (a != b && d(a) == b && d(b) == a ? "si" : "no");
}