#include <iostream>
using namespace std;

const int MAX = 100;

int main() {
    int na, nb, nc = 0;
    int a[MAX], b[MAX], c[2 * MAX];

    cout << "Tamano del arreglo A: ";
    cin >> na;
    for (int i = 0; i < na; i++) cin >> a[i];

    cout << "Tamano del arreglo B: ";
    cin >> nb;
    for (int i = 0; i < nb; i++) cin >> b[i];

    for (int i = 0; i < na; i++) {
        bool esta = false;
        for (int j = 0; j < nc; j++) {
            if (c[j] == a[i]) { esta = true; break; }
        }
        if (!esta) c[nc++] = a[i];
    }

    for (int i = 0; i < nb; i++) {
        bool esta = false;
        for (int j = 0; j < nc; j++) {
            if (c[j] == b[i]) { esta = true; break; }
        }
        if (!esta) c[nc++] = b[i];
    }

    cout << "Union: ";
    for (int i = 0; i < nc; i++) cout << c[i] << " ";
    cout << endl;
    return 0;
}
