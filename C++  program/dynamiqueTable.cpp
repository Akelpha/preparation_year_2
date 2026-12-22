#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

void trierCroissant(vector<int> &v) {
    int echanges = 0;
    bool trie = false;
    while (!trie) {
        trie = true;
        for (size_t i = 0; i + 1 < v.size(); i++) {
            if (v[i] > v[i + 1]) {
                int tmp = v[i];
                v[i] = v[i + 1];
                v[i + 1] = tmp;
                echanges++;
                trie = false;
            }
        }
    }
    cout << "Nombre d'echanges : " << echanges << endl;
}

int compterReussites(const vector<int> &v, int seuil) {
    int cpt = 0;
    for (size_t i = 0; i < v.size(); i++) {
        if (v[i] >= seuil) cpt++;
    }
    return cpt;
}

void afficherMatrice(const int m[][3], int lignes) {
    for (int i = 0; i < lignes; i++) {
        for (int j = 0; j < 3; j++) {
            cout << setw(4) << m[i][j];
        }
        cout << endl;
    }
}

void diagonaleEtMax(const int m[][3], int n, int &sommeDiag, int &maxVal) {
    sommeDiag = 0;
    maxVal = m[0][0];
    for (int i = 0; i < n; i++) {
        sommeDiag += m[i][i];
        for (int j = 0; j < n; j++) {
            if (m[i][j] > maxVal) maxVal = m[i][j];
        }
    }
}

int main() {
    vector<int> notes;
    int x;

    cout << "Entrer des notes entre 0 et 20 (-1 pour finir) :" << endl;
    while (true) {
        cin >> x;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Erreur de saisie" << endl;
            continue;
        }
        if (x == -1) break;
        if (x < 0 || x > 20) {
            cout << "Note invalide" << endl;
            continue;
        }
        notes.push_back(x);
    }

    if (!notes.empty()) {
        trierCroissant(notes);
        cout << "Notes triees : ";
        for (size_t i = 0; i < notes.size(); i++) {
            cout << notes[i] << " ";
        }
        cout << endl;
        cout << "Reussites (>= 10) : " << compterReussites(notes, 10) << endl;
    } else {
        cout << "Aucune note" << endl;
    }

    int mat[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    cout << "Matrice :" << endl;
    afficherMatrice(mat, 3);

    int diag, maxVal;
    diagonaleEtMax(mat, 3, diag, maxVal);
    cout << "Somme diagonale : " << diag << endl;
    cout << "Max matrice : " << maxVal << endl;

    return 0;
}