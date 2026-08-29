#include <iostream>
#include <vector>
using namespace std;

int chamadasSimples = 0;
int chamadasMemo = 0;

int fibonacci(int n) {
    chamadasSimples++;
    if (n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int fibonacciMemo(int n, int* memo) {
    chamadasMemo++;
    if (n <= 1) return n;
    if (memo[n] != -1) return memo[n]; // Retorna resultado ja salvo
    
    memo[n] = fibonacciMemo(n - 1, memo) + fibonacciMemo(n - 2, memo);
    return memo[n];
}

int main() {
    int n = 10;
    
    int resSimples = fibonacci(n);
    
    int memo[11];
    for(int i = 0; i <= n; i++) memo[i] = -1;
    int resMemo = fibonacciMemo(n, memo);
    
    cout << "Fibonacci(" << n << ") = " << resSimples << endl;
    cout << "Chamadas Simples: " << chamadasSimples << endl; 
    cout << "Chamadas com Memo: " << chamadasMemo << endl;    
    
    return 0;
}