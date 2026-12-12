#include <iostream>
using namespace std;

int main() {
    int n, q, x;
    cin >> n >> q;
    int a[n];
    for (int i = 0; i < n; i++) cin >> a[i];
    while (q--) {
        cin >> x;
        int l = 0, r = n - 1, p = -1;
        while (l <= r) {
            int m = (l + r) / 2;
            if (a[m] == x) {
                p = m + 1;
                break;
            }
            if (a[m] < x) l = m + 1;
            else r = m - 1;
        }
        cout << p;
    }
}