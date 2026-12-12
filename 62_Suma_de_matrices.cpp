#include <iostream>
using namespace std;

const int MAX = 20;

int main() {
    int m, n, a[MAX][MAX], b[MAX][MAX];
    cout << "Filas: ";
    cin >> m;
    cout << "Columnas: ";
    cin >> n;

    if (m < 1 || n < 1 || m > MAX || n > MAX) {
        cout << "Dimensiones no validas (1 a " << MAX << ")" << endl;
        return 0;
    }

    cout << "Matriz A:" << endl;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) cin >> a[i][j];

    cout << "Matriz B:" << endl;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) cin >> b[i][j];

    cout << "A + B:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) cout << a[i][j] + b[i][j] << "\t";
        cout << endl;
    }
    return 0;
}
