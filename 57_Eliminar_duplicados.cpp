#include <iostream>
using namespace std;

const int MAX = 100;

int main() {
    int n, arr[MAX];
    cout << "N: ";
    cin >> n;

    for (int i = 0; i < n; i++) cin >> arr[i];

    for (int i = 0; i < n; i++) {
        int j = i + 1;
        while (j < n) {
            if (arr[j] == arr[i]) {
                for (int k = j; k < n - 1; k++) arr[k] = arr[k + 1];
                n--;
            } else {
                j++;
            }
        }
    }

    cout << "Sin duplicados: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
    return 0;
}
