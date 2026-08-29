// Dentro = 8
// Fora = 5

#include <iostream>
using namespace std;

void somar(int a, int b) {
a = a + b;
cout << "dentro: " << a << endl;
}
int main() {
int x = 5, y = 3;
somar(x, y);
cout << "fora: " << x << endl;
}