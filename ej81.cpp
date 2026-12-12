#include <iostream>
using namespace std;

int main() {
    int n, x, p = -1;
    cin >> n >> x;
    int a[n];
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = n - 1; i >= 0; i--)
        if (a[i] == x) p = i + 1;
    cout << p;
}