#include <iostream>
using namespace std;
int main(){
    int n;
    long long a = 0, b = 1;
    cout << "N: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << a << " ";
        long long c = a + b;
        a = b;
        b = c;
    }
    cout << endl;
    return 0;
}
