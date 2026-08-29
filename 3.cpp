#include <iostream>
using namespace std;

int potencia(int base, int exp = 2) {
    int resultado = 1;
    for (int i = 0; i < exp; i++) {
        resultado *= base;
    }
    return resultado;
}

int main() {
    cout << "potencia(3): " << potencia(3) << endl;
    cout << "potencia(3, 3): " << potencia(3, 3) << endl;
    cout << "potencia(2, 8): " << potencia(2, 8) << endl;
    return 0;
}