#include <iostream>
using namespace std;

const int MAX = 20;

int main() {
    int m, n, k, a[MAX][MAX];
    cout << "Filas: ";
    cin >> m;
    cout << "Columnas: ";
    cin >> n;

    if (m < 1 || n < 1 || m > MAX || n > MAX) {
        cout << "Dimensiones no validas (1 a " << MAX << ")" << endl;
        return 0;
    }

    cout << "Matriz:" << endl;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) cin >> a[i][j];

    cout << "Escalar: ";
    cin >> k;

    cout << "Resultado:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) cout << a[i][j] * k << "\t";
        cout << endl;
    }
    return 0;
}
