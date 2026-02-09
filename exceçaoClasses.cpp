#include <iostream>
using namespace std;

class ContaBancaria {
private:
    double saldo;

public:
    ContaBancaria(double saldoInicial) {
        saldo = saldoInicial;
    }

    void sacar(double valor) {
        if (valor > saldo) {
            throw "Erro: saldo insuficiente!";
        }
        if (valor < 0) {
            throw "Erro: valor nao disponivel para saque!";
        }
        saldo -= valor;
        cout << "Saque realizado. Novo saldo: R$ " << saldo << endl;
    }

    void consultarSaldo() {
        cout << "Saldo atual: R$ " << saldo << endl;
    }
};

int main() {
    ContaBancaria conta(100.0); 

    conta.consultarSaldo();

    try {
        conta.sacar(150);
    } catch (const char* erro) {
        cout << erro << endl;
    }

    try {
        conta.sacar(-20);
    } catch (const char* erro) {
        cout << erro << endl;
    }

    try {
        conta.sacar(50); 
    } catch (const char* erro) {
        cout << erro << endl;
    }

    return 0;
}