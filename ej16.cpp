#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    if (n < 0 || n > 20) cout << "no vale";
    else if (n <= 10) cout << "desaprobado";
    else if (n <= 13) cout << "regular";
    else if (n <= 17) cout << "bueno";
    else cout << "excelente" << endl;
    return 0;
}