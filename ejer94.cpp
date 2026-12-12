
#include <iostream>
using namespace std;
int main(){
    int A[5], *p;
    for(p=A;p<A+5;p++){
        cout<<"num: ";
        cin>>*p;
    }

    for(p=A;p<A+5;p++)
        cout<<*p<<" ";
    return 0;
}
