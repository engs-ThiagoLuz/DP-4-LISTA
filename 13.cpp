#include <iostream>
using namespace std;

int buscaBinaria(int* arr, int esq, int dir, int alvo) {
    if (esq > dir) return -1;
    
    int meio = esq + (dir - esq) / 2;
    
    if (arr[meio] == alvo) return meio;
    if (arr[meio] > alvo) return buscaBinaria(arr, esq, meio - 1, alvo);
    return buscaBinaria(arr, meio + 1, dir, alvo);
}

int main() {
    int arr[7] = {1, 3, 5, 7, 9, 11, 13};
    int indice = buscaBinaria(arr, 0, 6, 7);
    cout << "Indice do elemento: " << indice << endl;
    return 0;
}