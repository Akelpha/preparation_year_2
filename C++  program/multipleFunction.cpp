#include <iostream>

using namespace std;

double carre(double x){
    return x*x;
}
double cube(double x){
    return x*x*x;
}
int maximum(int a,int b){
    if(a>b){
        return a;
    }
    else{
        return b;
    }
}
bool estpair(int n){
    if(n%2==0){
        return true;
    }else{
        return false;
    }

}
void afficherLigne(int n,char c){
    for(int i=0;i<=n;i++){
        cout << c;
    }
    cout <<endl;
}


int main(){
    int nombre;
    double val;
    cout << "Enter a value and a integer:"<<endl;
    cin>>  nombre>> val;
    cout << carre(val) <<endl;
    cout << cube(val) <<endl;
    cout << maximum(4,8) <<endl;
    cout << estpair(nombre) <<endl;
    afficherLigne(13,'o');


  
}