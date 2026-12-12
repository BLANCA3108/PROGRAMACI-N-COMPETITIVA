#include <iostream>
using namespace std;

const int MAX = 100;

int main() {
    int n, arr[MAX];
    bool visto[MAX] = {false};
    cout << "N: ";
    cin >> n;

    for (int i = 0; i < n; i++) cin >> arr[i];

    for (int i = 0; i < n; i++) {
        if (visto[i]) continue;
        int cont = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] == arr[i]) {
                cont++;
                visto[j] = true;
            }
        }
        cout << arr[i] << " aparece " << cont << (cont == 1 ? " vez" : " veces") << endl;
    }
    return 0;
}
