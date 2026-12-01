#include <iostream>
#define _USE_MATH_DEFINES
#include <cmath>
#include <iomanip>
using namespace std;

double perimetre_cercle(double r){
    return 2*M_PI*r;
}
double surface_cercle(double r){
    return M_PI*pow(r,2);
}
double surface_rectangle(double L,double l){
    return L*l;
}
double hypotenuse(double a,double b){
    return sqrt(pow(a,2)+pow(b,2));
}

int main(){
    int choix;
    double r,L,l,a,b;
    cout << fixed << setprecision(2);

    do {
        cout << "\n===== Calcul des grandeurs géométriques =====" << endl;
        cout << "1 : Calcul du Perimetre du cercle ." << endl;
        cout << "2 : Calcul de la Surface du cercle ." << endl;
        cout << "3 : Calcul de la Surface du rectangle." << endl;
        cout << "4 : Calcul de l'hypotenuse." << endl;
        cout << "0 : Quitter" << endl;
        cout << "Entrez le choix :" << endl;
        cin >> choix;
        if(cin.fail()){
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Erreur ! Veuillez saisir un nombre entier." << endl;
            choix = -1;
        }

        if (choix >= 1 && choix <= 4) {
            do {
                cout << "Entrez la valeur du rayon, de la longueur, de la largeur et de deux cotes du rectangle" << endl;
                cin >> r >> L >> l >> a >> b;
                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Erreur ! Veuillez saisir des nombres." << endl;
                    r = L = l = a = b = -1;
                }
                else if (r <= 0 || L <= 0 || l <= 0 || a <= 0 || b <= 0) {
                    cout << "Erreur ! Toutes les valeurs doivent etre strictement positives." << endl;
                }
            } while (r <= 0 || L <= 0 || l <= 0 || a <= 0 || b <= 0);
        }

        switch (choix) {
        case 1:
            cout << "Perimetre : " << perimetre_cercle(r) << endl;
            break;
        case 2:
            cout << "Surface : " << surface_cercle(r) << endl;
            break;
        case 3:
            cout << "Surface : " << surface_rectangle(L, l) << endl;
            break;
        case 4:
            cout << "Hypotenuse : " << hypotenuse(a, b) << endl;
            break;
        case 0:
            cout << "Merci pour votre visite!!" << endl;
            break;
        default:
            cout << "Choix invalide" << endl;
            break;
        }
    } while (choix != 0);

    return 0;
}