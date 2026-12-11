#include <iostream>
using namespace std;

int main() {
    int m;
    cin >> m;
    int p;
    if (m < 100) p = 5;
    else if (m < 500) p = 10;
    else p = 15;

    int v = m * (100 - p);   
    int ent = v / 100;
    int dec = v % 100;

    cout << ent << ".";
    if (dec < 10) cout << "0";
    cout << dec;
    return 0;
}