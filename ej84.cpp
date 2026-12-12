#include <iostream>
using namespace std;

int bus(int a[], int l, int r, int x) {
    if (l > r) return -1;
    int m = (l + r) / 2;
    if (a[m] == x) return m + 1;
    if (a[m] < x) return bus(a, m + 1, r, x);
    return bus(a, l, m - 1, x);
}

int main() {
    int n, q, x;
    cin >> n >> q;
    int a[n];
    for (int i = 0; i < n; i++) cin >> a[i];
    while (q--) {
        cin >> x;
        cout << bus(a, 0, n - 1, x) << endl;
    }
}