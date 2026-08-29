#include <iostream>
#include <cstdlib>
#include <chrono>

using namespace std;

void intercalar(int* arr, int esq, int meio, int dir) {
    int n1 = meio - esq + 1;
    int n2 = dir - meio;

    int* L = new int[n1];
    int* R = new int[n2];

    for (int i = 0; i < n1; i++) L[i] = arr[esq + i];
    for (int j = 0; j < n2; j++) R[j] = arr[meio + 1 + j];

    int i = 0, j = 0, k = esq;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) arr[k++] = L[i++];
        else arr[k++] = R[j++];
    }

    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];

    delete[] L;
    delete[] R;
}

void mergeSort(int* arr, int esq, int dir) {
    if (esq < dir) {
        int meio = esq + (dir - esq) / 2;
        mergeSort(arr, esq, meio);
        mergeSort(arr, meio + 1, dir);
        intercalar(arr, esq, meio, dir);
    }
}

int main() {
    int n = 10;
    int* arr = new int[n]{5, 3, 8, 1, 9, 2}; 
    auto start = chrono::high_resolution_clock::now();
    mergeSort(arr, 0, 5);
    auto end = chrono::high_resolution_clock::now();

    chrono::duration<double, milli> duration = end - start;
    cout << "Tempo de execucao: " << duration.count() << " ms" << endl;

    delete[] arr;
    return 0;
}
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

struct Pilha {
    int dados[100];
    int topo = -1;
};

void push(Pilha* p, int valor) {
    p->dados[++(p->topo)] = valor;
}

int pop(Pilha* p) {
    return p->dados[(p->topo)--];
}

int avaliarRPN(const string& expressao) {
    Pilha p;
    stringstream ss(expressao);
    string token;

    while (ss >> token) {
        if (token == "+" || token == "-" || token == "*" || token == "/") {
            int b = pop(&p);
            int a = pop(&p);
            if (token == "+") push(&p, a + b);
            else if (token == "-") push(&p, a - b);
            else if (token == "*") push(&p, a * b);
            else if (token == "/") push(&p, a / b);
        } else {
            push(&p, stoi(token));
        }
    }
    return pop(&p);
}

int main() {
    string expr = "5 1 2 + 4 * + 3 -";
    cout << "Resultado: " << avaliarRPN(expr) << endl;
    return 0;
}