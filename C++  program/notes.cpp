#include <iostream>
// #include <iomanip>
#include <array>
using namespace std;

// void afficherNotes(const double tab,int n);
// double calculerMoyenne(const double tab[], int n);
// void trouverMinMax(const double tab[],int n,double& a, double& b);

// int main(){
//     int a,b;
//     const double tab[]= {12.5,14.0,9.5,16.5,11.0,15.0};
    
//     cout << "Veuillez entrer la valeur de deux réels:" << endl;
//     cin >> a >> b;
//     cout << fixed <<setprecision(2);
//     cout << "Les élements du tableau sont : " << afficherNotes(tab,6)<<endl;
//     cout << "La moyenne du tableau est : " <<calculerMoyenne(tab,6)<<endl;
//     cout << "La note maximale et la note minimale sont : " << trouverMinMax(tab,6,a,b);

// }
// void afficherNotes(const double tab,int n){
//     // for(const auto x : tab){
//     //     cout << x << " ";
//     // }
//     for(int i= 0;i<n;i++){
//         cout << tab[i] <<endl;

//     }
// }

// double calculerMoyenne(const double tab[], int n){
//     double somme = 0;

//     for (int i =0;i<=n;i++){
//         somme += tab[i];
//     }
//     return somme/n;
// }

// void trouverMinMax(const double tab[],int n,double& a, double& b){
//     a=b=tab[0];
//     for(int i=0;i<=n;i++){
//         if(tab[i] < a)a =tab[i] ;
//         if(tab[i] > b)b =tab[i] ;
//     }
// }




// autre methode 

int main(){
    array<int,4>entier;
    entier.fill(10);
    entier.front() = 5;
    entier.back() = 20;
    cout << entier.at(1)<<endl;
    cout << entier.size()<< endl;
    for(const auto & x :entier){
        cout << x<< " ";
    }

return 0;
}