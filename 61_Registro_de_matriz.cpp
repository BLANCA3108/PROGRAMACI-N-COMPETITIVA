#include <iostream>
using namespace std;

const int MAX = 20;

int main() {
    int m, n, mat[MAX][MAX];
    cout << "Filas: ";
    cin >> m;
    cout << "Columnas: ";
    cin >> n;

    if (m < 1 || n < 1 || m > MAX || n > MAX) {
        cout << "Dimensiones no validas (1 a " << MAX << ")" << endl;
        return 0;
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << "[" << i + 1 << "][" << j + 1 << "]: ";
            cin >> mat[i][j];
        }
    }

    cout << "Matriz:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) cout << mat[i][j] << "\t";
        cout << endl;
    }
    return 0;
}
