#include <iostream>
using namespace std;
void pariedad(int a){
    if(a % 2 == 0){
        cout << "es par";
    }else{
        cout << "es impar";
    }
}

int main(){
    int a;
    cin >> a;
    pariedad(a);
    return 0;
}
