#include <iostream>
using namespace std;

int movimentos = 0;

void hanoi(int n, char origem, char destino, char auxiliar) {
    if (n == 0) return;

    hanoi(n - 1, origem, auxiliar, destino);

    movimentos++;
    cout << "Disco " << n << ": Torre " << origem << " -> Torre " << destino << endl;
    
    hanoi(n - 1, auxiliar, destino, origem);
}

int main() {
    int n = 3;
    hanoi(n, 'A', 'C', 'B');
    cout << "Total de movimentos: " << movimentos << endl;
    return 0;
}