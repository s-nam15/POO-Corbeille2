#include <iostream>
#include <string>
#include "Gestion.hpp" 

using namespace std;

int main() {
    Gestion gestion;  

    string chemin = "Corbeille2.txt"; 
    string texte;

    cout << "=== ÉCRITURE DANS UN FICHIER ===" << endl;
    cout << "Entrez le texte à enregistrer dans le fichier : ";
    getline(cin, texte);  // Utilisateuer saisie le texte (comme scanf)

    // Ecrire le texte dans un fichier
    gestion.ecrire(chemin, texte);

    cout << endl << "=== LECTURE DU FICHIER ===" << endl;

    // Lire dans un fichier
    string contenu = gestion.lire(chemin);

    // Afficher le contenu d'un fichier lu
    cout << "Contenu du fichier '" << chemin << "' :" << endl;
    cout << contenu << endl;

    return 0;
}

// g++ -Wall -Wextra -std=c++17 src/main.cpp src/Gestion.cpp -Iheaders -o main