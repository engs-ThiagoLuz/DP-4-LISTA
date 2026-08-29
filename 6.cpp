#include <iostream>
using namespace std;

void trocar(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void trocarPorValor(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;

    cout << "Valores iniciais: x = " << x << ", y = " << y << endl;

    trocarPorValor(x, y);
    cout << "Apos trocarPorValor: x = " << x << ", y = " << y << endl;

    trocar(x, y);
    cout << "Apos trocar: x = " << x << ", y = " << y << endl;

    return 0;
}