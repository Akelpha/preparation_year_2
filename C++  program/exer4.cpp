#include <iostream>

using namespace std;

void echanger(int &a, int &b)
{
    int tmp = a;
    a = b;
    b = tmp;
}

void echanger(int *a, int *b)
{
    if (a != nullptr && b != nullptr)
    {
        int tmp = *a;
        *a = *b;
        *b = tmp;
    }
}

bool diviserEntiers(int dividende, int diviseur, int *quotient, int *reste)
{
    if (diviseur == 0 || quotient == nullptr || reste == nullptr)
    {
        return false;
    }
    *quotient = dividende / diviseur;
    *reste = dividende % diviseur;
    return true;
}

int *compteurAppels(bool reset)
{
    static int c = 0;
    if (reset)
    {
        c = 0;
    }
    else
    {
        c++;
    }
    return &c;
}

int main()
{
    int u = 12, v = 35;
    cout << "Avant : u=" << u << " v=" << v << endl;

    echanger(u, v);
    cout << "Apres echanger(u, v) : u=" << u << " v=" << v << endl;

    echanger(&u, &v);
    cout << "Apres echanger(&u, &v) : u=" << u << " v=" << v << endl;

    int q, r;
    if (diviserEntiers(17, 5, &q, &r))
    {
        cout << "Quotient : " << q << ", Reste : " << r << endl;
    }
    else
    {
        cout << "Division impossible" << endl;
    }

    int *p = compteurAppels(false);
    cout << "Appel 1 : " << *p << endl;
    p = compteurAppels(false);
    cout << "Appel 2 : " << *p << endl;
    p = compteurAppels(true);
    cout << "Appel 3 (reset) : " << *p << endl;

    return 0;
}