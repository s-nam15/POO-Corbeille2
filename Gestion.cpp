#include "Gestion.hpp"
#include <iostream>
#include <fstream>  // Pour ifstream et ofstream 
#include <string>
using namespace std;

// Objectif : Ecrire une chaîne de caractères dans un fichier texte
void Gestion::ecrire(string chemin, string texte) {
    ofstream fichier(chemin); // Fichier en « mode écriture » grâce à ofstream (ex.: chemain = "exemple.txt")

    if (!fichier.is_open()) { // Si le fichier n'est pas ouvert correctement
        cerr << "Erreur : impossible d'ouvrir le fichier pour écriture : " << chemin << endl; // cerr : Message pour les erreurs
        return;
    }

    fichier << texte <<endl;  // Ecrire le texte dans le fichier
    fichier.close();   // Fermer le fichier (libérer la mémoire après utilisation des objets ofstream)

    cout << "Le texte a bien enregistré dans le fichier " << chemin << endl;
}


// Objectif : lire le contenu textuel d’un fichier et le renvoyer
string Gestion::lire(string chemin) {
    ifstream fichier(chemin); // Fichier en « mode lecture » grâce à ifstream

    if (!fichier.is_open()) { // Si le fichier n'est pas ouvert correctement
        cerr << "Erreur : impossible d'ouvrir le fichier pour lecture : " << chemin << endl; // cerr : Message pour les erreurs
        return "";
    }

    string ligne; // Une variable pour stocker la ligne de contenu lue
    string contenu = ""; 

    while (getline(fichier, ligne)) { // getline(ifstream, Variable cdc); il faut utiliser « cin » pour string dans le main.cpp : getline(cin, Variable cdc)
                                                // ifstream : Un objet qui indique « d'où lire les données » (cin, ifstream, etc.)
                                                // Variable cdc : Une variable pour stocker la ligne de contenu lue
        contenu += ligne + "\n";
    }

    fichier.close(); // Fermer le fichier (libérer la mémoire après utilisation des objets ifstream)
    return contenu;  // Renvoyer le contenu d'un fichier
}
