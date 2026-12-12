#include <iostream>
using namespace std;
int main(){
    int n=5, A[5], *p, s=0;
    for(p=A;p<A+n;p++){
        cout<<"num: ";
        cin>>*p;
    }
    for(p=A;p<A+n;p++)
        s=s+*p;
      cout<<"suma: "<<s;
    return 0;
}
