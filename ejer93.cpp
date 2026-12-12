#include <iostream>
using namespace std;
void cam(int *a,int *b){
    int t=*a;
    *a=*b;
    *b=t;
}
int main(){
    int x, y;
    cout<<"x: ";
    cin>>x;
    cout<<"y: ";
    cin>>y;
    cam(&x,&y);
    cout<<"x="<<x<<endl;
    cout<<"y="<<y;
    return 0;
}

