#include <iostream>
using namespace std;

int main() {
    int n, s = 0;
    cin >> n;
    for (int i = 1; i * i <= n; i++)
        if (n % i == 0) s += i + (i * i < n ? n / i : 0);
    cout << (s == 2 * n ? "si" : "no");
}