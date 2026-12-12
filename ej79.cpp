#include <iostream>
#include <string>
using namespace std;

struct E { string a; int n, c; };

bool antes(E x, E y) {
    if (x.a != y.a) return x.a < y.a;
    if (x.n != y.n) return x.n > y.n;
    return x.c < y.c;
}

int main() {
    int n;
    cin >> n;
    E e[n];
    for (int i = 0; i < n; i++) cin >> e[i].a >> e[i].n >> e[i].c;
    for (int i = 1; i < n; i++) {
        E x = e[i];
        int j = i - 1;
        for (; j >= 0 && antes(x, e[j]); j--) e[j + 1] = e[j];
        e[j + 1] = x;
    }
    for (int i = 0; i < n; i++) cout << e[i].a << " " << e[i].n << " " << e[i].c << endl;
}