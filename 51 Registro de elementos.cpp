#include <iostream>
using namespace std;
const int MAX=100;
int main(){
    int n, arr[MAX];
    cout << "Cantidad de elementos: ";
    cin >> n;
    if (n < 1 || n > MAX) {
        cout << "no valida (1 a " << MAX << ")" << endl;
        return 0;
    }
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> arr[i];
    }

    cout << "arreglo: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
