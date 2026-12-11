#include <iostream>
using namespace std;

bool c[1000001];

int main() {
    int n;
    cin >> n;
    for (int i = 2; i <= n; i++)
        if (!c[i]) {
            if (i > 3 && !c[i - 2]) cout << i - 2 << " " << i;
            for (int j = 2 * i; j <= n; j += i) c[j] = 1;
        }
}