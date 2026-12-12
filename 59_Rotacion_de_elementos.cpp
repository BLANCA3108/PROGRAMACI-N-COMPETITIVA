#include <iostream>
using namespace std;

const int MAX = 100;

int main() {
    int n, k, arr[MAX];
    cout << "N: ";
    cin >> n;

    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << "K: ";
    cin >> k;
    k = ((k % n) + n) % n;

    for (int r = 0; r < k; r++) {
        int ult = arr[n - 1];
        for (int i = n - 1; i > 0; i--) arr[i] = arr[i - 1];
        arr[0] = ult;
    }

    cout << "Rotado: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
    return 0;
}
