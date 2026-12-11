#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main(){
    srand(time(0));
    int secreto = rand() % 100 + 1;
    int intento, cont = 0;
    cout << "Adivina el numero entre 1 y 100" << endl;

    do {
        cout << "Tu numero: ";
        cin >> intento;
        cont++;

        if (intento < secreto) {
            cout << "es mayor" << endl;
        } else if (intento > secreto) {
            cout << "es menor" << endl;
        }
    } while (intento != secreto);

    cout << "Correcto! Lo lograste en " << cont << " intentos" << endl;
    return 0;
}
