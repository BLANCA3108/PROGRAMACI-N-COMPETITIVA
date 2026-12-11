#include <iostream>
using namespace std;

int main() {
    int s, m;
    cin >> s >> m;
    if (s < 0) cout << "saldo invalido";
    else if (m <= 0) cout << "monto invalido";
    else if (m > s) cout << "saldo insuficiente";
    else cout << "sobrante: " << s - m;
    return 0;
}