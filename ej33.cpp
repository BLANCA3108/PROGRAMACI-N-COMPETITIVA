#include <iostream>
using namespace std;

bool c[1000001];

int main() {
    int n, k = 0;
    cin >> n;
    for (int i = 2; i <= n; i++)
        if (!c[i]) {
            k++;
            for (int j = 2 * i; j <= n; j += i) c[j] = true;
        }
    cout << k;
}