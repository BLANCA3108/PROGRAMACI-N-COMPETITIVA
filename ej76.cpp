#include <iostream>
using namespace std;

void ms(int a[], int l, int r) {
    if (l >= r) return;
    int m = (l + r) / 2;
    ms(a, l, m);
    ms(a, m + 1, r);
    int t[r - l + 1], i = l, j = m + 1, k = 0;
    while (i <= m && j <= r) t[k++] = a[i] <= a[j] ? a[i++] : a[j++];
    while (i <= m) t[k++] = a[i++];
    while (j <= r) t[k++] = a[j++];
    for (k = 0; k < r - l + 1; k++) a[l + k] = t[k];
}

int main() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) cin >> a[i];
    ms(a, 0, n - 1);
    for (int i = 0; i < n; i++) cout << a[i] << " ";
}