#include <iostream>
using namespace std;

void minMax(int* arr, int n, int* minVal, int* maxVal) {
    *minVal = arr[0];
    *maxVal = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < *minVal) *minVal = arr[i];
        if (arr[i] > *maxVal) *maxVal = arr[i];
    }
}

int main() {
    int arr[5] = {7, 2, 9, 1, 5};
    int menor, maior;
    minMax(arr, 5, &menor, &maior);
    cout << "Menor: " << menor << ", Maior: " << maior << endl;
    return 0;
}