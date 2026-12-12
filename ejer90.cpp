
#include <iostream>
using namespace std;
struct est{
    int cod;
    char nom[20];
    int nota;
};
int igual(char *a, char *b){
    int i=0;
    while(a[i]!=0 && b[i]!=0 && a[i]==b[i]) i++;
    return a[i]==b[i];
}
int main(){
    est E[50];
    int n, i, op, x, h;
    char b[20];
    cout<<"n: ";
    cin>>n;
    for(i=0;i<n;i++){
        cout<<"cod: ";
        cin>>E[i].cod;
        cout<<"nom: ";
        cin>>E[i].nom;
        cout<<"nota: ";
        cin>>E[i].nota;
    }
        do{
        h=0;
        cout<<endl<<"1cod 2nom 3nota 0sal: ";
        cin>>op;
        if(op==1){
            cout<<"cod: ";
            cin>>x;
            for(i=0;i<n;i++)
                if(E[i].cod==x){
                    cout<<E[i].cod<<" "<<E[i].nom<<" "<<E[i].nota<<endl;
                    h=1;
                }
        }
          if(op==2){
            cout<<"nom: ";
            cin>>b;
            for(i=0;i<n;i++)
                if(igual(E[i].nom,b)){
                    cout<<E[i].cod<<" "<<E[i].nom<<" "<<E[i].nota<<endl;
                    h=1;
                }
        }if(op==3){
            cout<<"nota: ";
            cin>>x;
            for(i=0;i<n;i++)
                if(E[i].nota==x){
                    cout<<E[i].cod<<" "<<E[i].nom<<" "<<E[i].nota<<endl;
                    h=1;
                }
        }
        if(op>0 && op<4 && h==0) cout<<"nada";
    }   while(op!=0);
    return 0;
}
