#include <iostream>
#include <cmath>
using namespace std;

int dobrar(int x) { return x * 2; }
int quadrado(int x) { return x * x; }
int absoluto(int x) { return abs(x); }

void aplicar(int* arr, int n, int (*f)(int)) {
    for (int i = 0; i < n; i++) {
        arr[i] = f(arr[i]);
    }
}

int main() {
    int arr[4] = {-3, 2, -1, 4};
    
    aplicar(arr, 4, dobrar);   
    aplicar(arr, 4, absoluto); 
    aplicar(arr, 4, quadrado); 

    return 0;
}