#include <iostream>
using namespace std;

class point
{
    int x, y;

public:
    point(int a, int b)
    {
        x = a;
        y = b;
        cout << " Constructeur de point ";
    }
    ~point() { cout << " Destructeur de point "; }
    void affiche() { cout << " point " << x << " - " << y; }
};
class coul
{
    int couleur;

public:
    coul(int c)
    {
        couleur = c;
        cout << " Construction de coul ";
    }
    ~coul() { cout << " Destruction de coul "; }
    void affiche() { cout << " Couleur : " << couleur << endl; }
};
class point_colore : public point, public coul
{
public:
    point_colore(int a, int b, int c) : point(a, b), coul(c)
    {
        cout << "construction de pointcolore\n";
    }
    ~point_colore()
    {
        cout << "destruction de pointcolore \n";
    }
    void affiche()
    {
        point::affiche(); // Appel a la methode de la classe ’ point ’
        coul::affiche();  // Appel a la methode de la classe ’ coul ’
    }
};
int main()
{
    point_colore o(100, 200, 3);
    o.affiche();
    o.point::affiche();
    o.coul::affiche();
}