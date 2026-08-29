#include <iostream>
using namespace std;

double areaRetangulo(double base, double altura) {
    return base * altura;
}

int main() {
    double base, altura;
    cin >> base >> altura;
    
    double area = areaRetangulo(base, altura);
    cout << area << endl;
    
    return 0;
}