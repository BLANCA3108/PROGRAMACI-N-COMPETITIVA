#include <iostream>
using namespace std;
void cmb(int *p){
    *p=*p*2;
}
int main(){
    int x;
    cout<<"x: ";
    cin>>x;

    cmb(&x);
    cout<<"x ahora: "<<x;
    return 0;
}
