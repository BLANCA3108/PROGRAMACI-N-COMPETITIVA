#include <iostream>
using namespace std;

const int MAX = 100;

int main() {
    int n, x, pos = 0, neg = 0, cero = 0;
    cout << "N: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> x;
        if (x > 0) pos++;
        else if (x < 0) neg++;
        else cero++;
    }

    cout << "Positivos: " << pos << endl;
    cout << "Negativos: " << neg << endl;
    cout << "Ceros: " << cero << endl;
    return 0;
}
