#include <iostream>
using namespace std;

int somaArray(int* arr, int n) {
    int soma = 0;
    for (int* p = arr; p < arr + n; p++) {
        soma += *p;
    }
    return soma;
}

int main() {
    int numeros[5] = {2, 4, 6, 8, 10};
    cout << "Soma: " << somaArray(numeros, 5) << endl;
    return 0;
}