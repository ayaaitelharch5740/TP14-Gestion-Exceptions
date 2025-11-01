#include <iostream>
#include <stdexcept>
using namespace std;

class MontantInvalideException : public exception {
public:
    const char* what() const noexcept override {
        return "Erreur : montant invalide (négatif)";
    }
};

class SoldeInsuffisantException : public exception {
public:
    const char* what() const noexcept override {
        return "Erreur : solde insuffisant pour le retrait";
    }
};

class Compte {
    double solde;
public:
    Compte(double s = 0) : solde(s) {}

    void deposer(double montant) {
        if (montant < 0)
            throw MontantInvalideException();
        solde += montant;
        cout << "Dépôt de " << montant << " effectué. Solde actuel : " << solde << endl;
    }

    void retirer(double montant) {
        if (montant < 0)
            throw MontantInvalideException();
        if (montant > solde)
            throw SoldeInsuffisantException();
        solde -= montant;
        cout << "Retrait de " << montant << " effectué. Solde actuel : " << solde << endl;
    }
};

int main() {
    Compte c(100);
    try {
        cout << "=== Simulation bancaire ===" << endl;
        c.deposer(50);
        c.retirer(30);
        c.retirer(200);  // provoque une exception
        c.deposer(-10);  // provoque une autre exception
    } catch (const MontantInvalideException& e) {
        cout << e.what() << endl;
    } catch (const SoldeInsuffisantException& e) {
        cout << e.what() << endl;
    } catch (const exception& e) {
        cout << "Erreur inconnue : " << e.what() << endl;
    }
    return 0;
}
