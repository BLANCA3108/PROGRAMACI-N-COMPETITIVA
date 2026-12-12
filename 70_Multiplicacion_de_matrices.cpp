#include <iostream>
using namespace std;

const int MAX = 20;

int main() {
    int m, n, p, q;
    int a[MAX][MAX], b[MAX][MAX], c[MAX][MAX];

    cout << "Filas y columnas de A: ";
    cin >> m >> n;
    cout << "Filas y columnas de B: ";
    cin >> p >> q;

    if (m < 1 || n < 1 || p < 1 || q < 1 || m > MAX || n > MAX || p > MAX || q > MAX) {
        cout << "Dimensiones no validas (1 a " << MAX << ")" << endl;
        return 0;
    }

    if (n != p) {
        cout << "No se pueden multiplicar: columnas de A (" << n << ") distinto de filas de B (" << p << ")" << endl;
        return 0;
    }

    cout << "Matriz A:" << endl;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) cin >> a[i][j];

    cout << "Matriz B:" << endl;
    for (int i = 0; i < p; i++)
        for (int j = 0; j < q; j++) cin >> b[i][j];

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < q; j++) {
            c[i][j] = 0;
            for (int k = 0; k < n; k++) c[i][j] += a[i][k] * b[k][j];
        }
    }

    cout << "A x B:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < q; j++) cout << c[i][j] << "\t";
        cout << endl;
    }
    return 0;
}
