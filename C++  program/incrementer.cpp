#include <iostream>
using namespace std;


void incrementer(int &x){
    x =x+10;
    cout << "Dans incrementer : x = "<< x << "\n";

}
void echanger(int &a,int &b){
    int c;
    c=a;
    a=b;
    b=c;
    cout << "La valeur de base "<<a <<" et "<<b <<endl;
    cout << "La valeur de echanger "<< a <<" et "<<b <<endl;
}
void ordonner(int &a,int &b,int &c){
    if(a>b){
        echanger(a,b);
    }
    else if(b>c){
        echanger(b,c);
    }
    else if (a > c){
        echanger(a,c);
    }
}
int main(){
    int a = 5;
    int b=9;
    int c = 7;
    incrementer(a);
    cout << "Dans main : a = " << a << "\n";
    echanger(a,b);
    ordonner(a,b,c);
}