#include <iostream>
using namespace std;

int main() {
    int n, x, k = 0;
    cin >> n >> x;
    int a[n];
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++)
        if (a[i] == x) {
            cout << i + 1 << " ";
            k++;
        }
    if (!k) cout << -1;
}