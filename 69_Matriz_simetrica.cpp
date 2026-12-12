#include <iostream>
using namespace std;

const int MAX = 20;

int main() {
    int n, a[MAX][MAX];
    bool sim = true;
    cout << "Orden de la matriz cuadrada: ";
    cin >> n;

    if (n < 1 || n > MAX) {
        cout << "Orden no valido (1 a " << MAX << ")" << endl;
        return 0;
    }

    cout << "Matriz:" << endl;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) cin >> a[i][j];

    for (int i = 0; i < n && sim; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i][j] != a[j][i]) { sim = false; break; }
        }
    }

    if (sim) cout << "Es simetrica" << endl;
    else cout << "No es simetrica" << endl;
    return 0;
}
