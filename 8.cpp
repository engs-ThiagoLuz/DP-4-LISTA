#include <iostream>
using namespace std;

int somaDigitos(int n) {
    if (n == 0) return 0; 
    return (n % 10) + somaDigitos(n / 10); 
}

int main() {
    cout << somaDigitos(456) << endl;
    return 0;
}