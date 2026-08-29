#include <iostream>
using namespace std;

int main() {
    int x = 10;
    int* p = &x;
    
    cout << "Endereco de x: " << p << endl;
    
    cout << "Valor de x via p: " << *p << endl;
    
    (*p)++;
    
    cout << "Valor de x apos incremento: " << x << endl;
    
    return 0;
}