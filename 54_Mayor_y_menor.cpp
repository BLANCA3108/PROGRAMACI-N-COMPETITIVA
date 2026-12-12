#include <iostream>
using namespace std;

const int MAX = 100;

int main() {
    int n, arr[MAX];
    cout << "N: ";
    cin >> n;

    for (int i = 0; i < n; i++) cin >> arr[i];

    int mayor = arr[0], menor = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > mayor) mayor = arr[i];
        if (arr[i] < menor) menor = arr[i];
    }

    cout << "Mayor: " << mayor << endl;
    cout << "Menor: " << menor << endl;
    return 0;
}
