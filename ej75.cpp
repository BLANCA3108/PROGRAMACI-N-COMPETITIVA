#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int g = n / 2; g > 0; g /= 2)
        for (int i = g; i < n; i++) {
            int x = a[i], j = i;
            for (; j >= g && a[j - g] > x; j -= g) a[j] = a[j - g];
            a[j] = x;
        }
    for (int i = 0; i < n; i++) cout << a[i] << " ";
}