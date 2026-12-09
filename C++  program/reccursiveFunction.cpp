#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

long long factorielle(int n){
    if (n == 0)return 1;
    return n*factorielle(n-1);
}
double puissance (double base, int exp){
    if (exp = 0)return 1.0;
    return base * puissance(base, exp - 1); 
}
long long fibonacci(int n){
    if (n == 0)              
        return 0;
    if (n == 1)              
        return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);   
}
// formules directes sans fonction recursive
long long factorielle_directe(int n) {
    long long resultat = 1;
    for (int i = 2; i <= n; i++)
        resultat *= i;
    return resultat;
}

long long fibonacci_iteratif(int n) {
    if (n == 0) return 0;
    long long precedent = 0, courant = 1;
    for (int i = 2; i <= n; i++) {
        long long suivant = precedent + courant;
        precedent = courant;
        courant = suivant;
    }
    return courant;
}
int main() {
    int n, e;
    double base;

    cout << "Entrez n (positif) : ";
    cin >> n;
    if (n < 0) {
        cout << "Erreur : n doit etre positif." << endl;
        return 1;
    }
    cout << "fact(" << n << ") : " << (factorielle(n) == factorielle_directe(n) ? "OK" : "ERREUR") << endl;
    cout << "fib(" << n << ") : " << (fibonacci(n) == fibonacci_iteratif(n) ? "OK" : "ERREUR") << endl;

    cout << "Entrez la base : ";
    cin >> base;
    cout << "Entrez l'exposant (positif) : ";
    cin >> e;
    if (e < 0) {
        cout << "Erreur : l'exposant doit etre positif." << endl;
        return 1;
    }  
    cout << base << "^" << e << " : " << (puissance(base, e) == pow(base, e) ? "OK" : "ERREUR") << endl;

    return 0;
}