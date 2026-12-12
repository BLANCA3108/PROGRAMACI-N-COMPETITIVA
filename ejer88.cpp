#include <iostream>
using namespace std;
int main(){
    int f, c, i, j, x, M[10][10], h=0;
    cout<<"f: ";
    cin>>f;
    cout<<"c: ";
    cin>>c;
        for(i=0;i<f;i++){
            for(j=0;j<c;j++){
                cout<<"M["<<i<<"]["<<j<<"]: ";
                cin>>M[i][j];
            }}
    cout<<"buscar:";
    cin>>x;
    for(i=0;i<f;i++){
        for(j=0;j<c;j++){
            if(M[i][j]==x){
                cout<<"fila "<<i<<" col "<<j<<endl;
                h=1;}
        }
    }
        if(h==0) cout<<"no hay";
    return 0;
}
