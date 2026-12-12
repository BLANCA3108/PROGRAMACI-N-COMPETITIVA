#include <iostream>
using namespace std;
struct nodo{
    int d;
    nodo *sig;
};
int main(){
    nodo *ini=NULL, *p, *q, *ant;
    int op, x;
    do{
        cout<<endl<<"1ins 2  elim 3 mostrar 0sal: ";
        cin>>op;
        if(op==1){
            cout<<"dato: ";
            cin>>x;
            p=new nodo;
            p->d=x;
            p->sig=NULL;
            if(ini==NULL) ini=p;
            else{
                q=ini;
                while(q->sig!=NULL) q=q->sig;
                q->sig=p;
            }
        }
        if(op==2){
            cout<<"elim: ";
            cin>>x;
            q=ini;
            ant=NULL;
            while(q!=NULL && q->d!=x){
                ant=q;
                q=q->sig;
            }
              if(q==NULL) cout<<"no hay";
            else{
                if(ant==NULL) ini=q->sig;
                else ant->sig=q->sig;
                delete q;
            }
        }
        if(op==3){
            q=ini;
            while(q!=NULL){
                cout<<q->d<<"->";
                q=q->sig;
            }
            cout<<"NULL";
        }
    }while(op!=0);
    return 0;
}
