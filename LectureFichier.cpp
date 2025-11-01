#include <iostream>
#include <fstream>
#include <stdexcept>
#include <string>
using namespace std;

void lireFichier(string nomFichier) {
    ifstream fichier(nomFichier);
    if (!fichier.is_open())
        throw runtime_error("Erreur : fichier introuvable");
    cout << "Fichier ouvert avec succès : " << nomFichier << endl;
    string ligne;
    while (getline(fichier, ligne))
        cout << ">> " << ligne << endl;
    fichier.close();
    cout << "Lecture terminée." << endl;
}

int main() {
    try {
        cout << "Tentative d'ouverture du fichier 'texte.txt'..." << endl;
        lireFichier("texte.txt");
    } catch (const exception& e) {
        cout << e.what() << endl;
    }
    return 0;
}
