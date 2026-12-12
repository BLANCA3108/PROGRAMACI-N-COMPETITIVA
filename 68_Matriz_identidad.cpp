#include <iostream>
using namespace std;

const int MAX = 20;

int main() {
    int n, a[MAX][MAX];
    bool ident = true;
    cout << "Orden de la matriz cuadrada: ";
    cin >> n;

    if (n < 1 || n > MAX) {
        cout << "Orden no valido (1 a " << MAX << ")" << endl;
        return 0;
    }

    cout << "Matriz:" << endl;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) cin >> a[i][j];

    for (int i = 0; i < n && ident; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j && a[i][j] != 1) { ident = false; break; }
            if (i != j && a[i][j] != 0) { ident = false; break; }
        }
    }

    if (ident) cout << "Es una matriz identidad" << endl;
    else cout << "No es una matriz identidad" << endl;
    return 0;
}
