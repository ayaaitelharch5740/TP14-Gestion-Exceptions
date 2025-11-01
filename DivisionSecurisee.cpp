#include <iostream>
using namespace std;

int diviser(int a, int b) {
    if (b == 0)
        throw runtime_error("Erreur : division par zéro");
    return a / b;
}

int main() {
    try {
        cout << diviser(10, 2) << endl;
        cout << diviser(16, 2) << endl;
        cout << diviser(5, 0) << endl;
        cout << diviser(98, 0) << endl;
    } catch (const exception& e) {
        cout << e.what() << endl;
    }
    return 0;
}
