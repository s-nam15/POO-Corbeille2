#include <iostream>
#include <string>

using namespace std;

class Gestion {
private:
    string chemin;
    string texte;

public:
    string lire(string chemin);
    void ecrire(string chemin, string texte);
};