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