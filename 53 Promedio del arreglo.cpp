#include <iostream>
using namespace std;
const int MAX=100;
int main(){
    int n, arr[MAX], suma = 0;
    cout << "N: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        suma += arr[i];
    }

    cout << "promedio: " << (double)suma / n << endl;
    return 0;
}
