#include <iostream>
#include <stdexcept>
using namespace std;

class StockInsuffisantException : public exception {
public:
    const char* what() const noexcept override {
        return "Erreur : stock insuffisant";
    }
};

class Produit {
    string nom;
    int stock;
public:
    Produit(string n, int s) : nom(n), stock(s) {}
    void vendre(int quantite) {
        if (quantite > stock)
            throw StockInsuffisantException();
        stock -= quantite;
        cout << "Vente réussie, stock restant : " << stock << endl;
    }
};

int main() {
    try {
        Produit p("Ordinateur", 5);
        p.vendre(3);
        p.vendre(4);
    } catch (const exception& e) {
        cout << e.what() << endl;
    }
    return 0;
}
