#include <iostream>
using namespace std;

int main() {
    int n, k = 0, s = 0;
    cin >> n;
    for (int t = n; t; t /= 10) k++;
    for (int t = n; t; t /= 10) {
        int p = 1;
        for (int i = 0; i < k; i++) p *= t % 10;
        s += p;
    }
    cout << (s == n ? "si" : "no");
}