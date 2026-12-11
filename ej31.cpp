#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    bool p = n > 1;
    for (int i = 2; i <= n / i && p; i++)
        if (n % i == 0) p = false;
    cout << (p ? "si" : "no");
    return 0;
}