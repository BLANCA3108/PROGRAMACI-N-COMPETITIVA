#include <iostream>
using namespace std;

const int MAX = 20;

int main() {
    int m, n, a[MAX][MAX];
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

    cout << "Transpuesta:" << endl;
    for (int j = 0; j < n; j++) {
        for (int i = 0; i < m; i++) cout << a[i][j] << "\t";
        cout << endl;
    }
    return 0;
}
