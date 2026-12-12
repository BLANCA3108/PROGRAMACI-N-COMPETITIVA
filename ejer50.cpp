#include <iostream>
using namespace std;
void hanoi(int n, char a, char b, char c){
    if(n==1){
        cout<<"mover disco 1 de "<<a<<" a "<<c<<endl;
        return;
    }
    hanoi(n-1,a,c,b);
        cout<<"mover disco "<<n<<" de "<<a<<" a "<<c<<endl;

    hanoi(n-1,b,a,c);
}
int main(){
    int n;
    cout<<"discos: ";
    cin>>n;
    hanoi(n,'A','B','C');
    return 0;
}
