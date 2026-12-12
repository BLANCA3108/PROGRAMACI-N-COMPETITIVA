#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[n], b[n], c[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        b[i] = a[i];
        c[i] = a[i];
    }

    int compBurbuja = 0, compSeleccion = 0, compInsercion = 0;

    bool huboCambio = true;
    for (int i = 0; i < n - 1 && huboCambio; i++) {
        huboCambio = false;
        for (int j = 0; j < n - i - 1; j++) {
            compBurbuja++;
            if (a[j] > a[j + 1]) {
                int aux = a[j];
                a[j] = a[j + 1];
                a[j + 1] = aux;
                huboCambio = true;
            }
        }
    }

    for (int i = 0; i < n - 1; i++) {
        int posMenor = i;
        for (int j = i + 1; j < n; j++) {
            compSeleccion++;
            if (b[j] < b[posMenor]) {
                posMenor = j;
            }
        }
        int aux = b[i];
        b[i] = b[posMenor];
        b[posMenor] = aux;
    }

    for (int i = 1; i < n; i++) {
        int actual = c[i];
        int j = i - 1;
        while (j >= 0) {
            compInsercion++;
            if (c[j] > actual) {
                c[j + 1] = c[j];
                j--;
            } else {
                break;
            }
        }
        c[j + 1] = actual;
    }

    cout << compBurbuja << " " << compSeleccion << " " << compInsercion;
}