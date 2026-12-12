#include <iostream>
using namespace std;
int main(){
    int f, c, i, j;
    cout<<"f: ";
    cin>>f;
    cout<<"c: ";
    cin>>c;
    int **M=new int*[f];
    for(i=0;i<f;i++)
        M[i]=new int[c];

    for(i=0;i<f;i++){
        for(j=0;j<c;j++){
            cout<<"M["<<i<<"]["<<j<<"]:";
            cin>>M[i][j];
        }
    }
    for(i=0;i<f;i++){
        for(j=0;j<c;j++)
            cout<<M[i][j]<<"  ";
        cout<<endl;
    }
    for(i=0;i<f;i++)
        delete[] M[i];
            delete[] M;
    return 0;
}
