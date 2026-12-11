#include <iostream>
using namespace std;

bool c[1000001];

int main() {
    int a, b;
    cin >> a >> b;
    for (int i = 2; i <= b / i; i++)
        if (!c[i])
            for (int j = i * i; j <= b; j += i) c[j] = true;
    if (a < 2) a = 2;
    for (int i = a; i <= b; i++)
        if (!c[i]) cout << i << "\n";
    return 0;
}