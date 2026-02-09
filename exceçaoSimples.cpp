#include <iostream>
using namespace std;

int dividir(int a, int b) {
    if (b == 0) {
        throw "Erro: o numero nao pode ser dividido por zero!";
    }
    return a / b;
}

int main() {
    try {
        int resultado = dividir(10, 0); 
        cout << "Resultado: " << resultado << endl;
    } catch (const char* erro) {
        cout << erro << endl;
    }

    return 0;
}