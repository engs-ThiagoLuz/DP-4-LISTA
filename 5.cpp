// Caso base: Interrompe a recursão quando n < 1, retornando 1.
// Caso recursivo: Reduz o problema chamando a própria função com um subproblema menor: n * fatorial(n - 1)

#include <iostream>
using namespace std;

long long fatorial(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * fatorial(n - 1);
}

int main() {
    int n;
    cin >> n;
    cout << fatorial(n) << endl;
    return 0;
}