#include <iostream>
#define _USE_MATH_DEFINES
#include <cmath>
#include <iomanip>
using namespace std;

double aire(double rayon);
double aire(double longueur, double largeur);
double aire(double base, double hauteur, bool triangle);

int main() {
    double r, L, l, b, h;

    cout << "Entrez le rayon : ";
    cin >> r;
    cout << "Aire du disque : " << aire(r) << endl;

    cout << "Entrez la longueur et la largeur : ";
    cin >> L >> l;
    cout << "Aire du rectangle : " << aire(L, l) << endl;

    cout << "Entrez la base et la hauteur : ";
    cin >> b >> h;
    cout << "Aire du triangle : " << aire(b, h, true) << endl;

    return 0;
}
double aire(double rayon) {
    
    return M_PI * pow(rayon,2);
}

double aire(double longueur, double largeur) {
    return longueur * largeur;
}

double aire(double base, double hauteur, bool triangle) {
    if (triangle)
        return base * hauteur / 2;
    return 0;
}