#include <iostream>
using namespace std;


void incrementer(){
    static int cpt= 0;
    cpt++;
    int local = cpt * 10;
    cout << "comoteur=" << cpt << ", local=" <<local <<"\n";

}
int main(){
    incrementer();
    incrementer();
    incrementer();
    // cout << "Valeur finale : compteur = "<< cpt << "\n";
    return 0;
}

// Une variable locale automatique (déclarée dans un bloc sans static) a une portée limitée au bloc où elle est déclarée, et une durée de vie qui commence à sa déclaration et se termine à la sortie du bloc : elle est créée sur la pile à chaque appel et détruite au retour. Une variable globale est déclarée hors de toute fonction : sa portée s'étend à tout le fichier (et aux autres fichiers si elle est déclarée extern), et sa durée de vie couvre toute l'exécution du programme. Une variable locale statique a une portée identique à une locale, puisque son nom n'est visible que dans le bloc, mais sa durée de vie est celle d'une globale : elle est initialisée une seule fois et conserve sa valeur entre les appels. La différence essentielle tient donc à la durée de vie : l'automatique meurt à chaque sortie de bloc, la statique et la globale persistent, et seule la statique reste cachée hors de son bloc.