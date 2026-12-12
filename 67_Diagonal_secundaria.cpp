#include <iostream>
using namespace std;

const int MAX = 20;

int main() {
    int n, a[MAX][MAX], suma = 0;
    cout << "Orden de la matriz cuadrada: ";
    cin >> n;

    if (n < 1 || n > MAX) {
        cout << "Orden no valido (1 a " << MAX << ")" << endl;
        return 0;
    }

    cout << "Matriz:" << endl;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) cin >> a[i][j];

    for (int i = 0; i < n; i++) suma += a[i][n - 1 - i];

    cout << "Suma de la diagonal secundaria: " << suma << endl;
    return 0;
}
