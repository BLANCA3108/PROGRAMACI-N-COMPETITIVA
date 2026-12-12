#include <iostream>
using namespace std;
struct est{
    int cod;
    char nom[20];
    double nota;
};
int main(){
    int n;
    cout<<"n: ";
    cin>>n;
    est *E=new est[n];
    est *p;
    for(p=E;p<E+n;p++){
        cout<<"cod: ";
        cin>>p->cod;
        cout<<"nom: ";
        cin>>p->nom;
        cout<<"nota: ";
        cin>>p->nota;
    }
        double s=0;
    for(p=E;p<E+n;p++){
        cout<<p->cod<<" "<<p->nom<<" "<<p->nota<<endl;
        s=s+p->nota;
    }
        cout<<"prom: "<<s/n;
    delete[] E;
    return 0;
}
