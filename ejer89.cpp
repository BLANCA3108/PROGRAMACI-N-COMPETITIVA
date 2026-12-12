#include <iostream>
using namespace std;
int main(){
    int f,c,i,j,x,M[10][10],h=0;
    cout<<"f: ";
    cin>>f;
    cout<<"c: ";
    cin>>c;
    for(i=0;i<f;i++){
        for(j=0;j<c;j++){
            cout<<"M["<<i<<"]["<<j<<"]: ";
            cin>>M[i][j];
        }
    }
    cout<<"buscr:";
    cin>>x;

    i=0;
    j=c-1;
        while(i<f && j>=0){
            if(M[i][j]==x){
            h=1;
            break;
        }
        else if(M[i][j]>x) j--;
        else i++;
    }
        if(h==1) cout<<"esta en "<<i<<","<<j;
    else cout<<"no esta";
    return 0;
}

