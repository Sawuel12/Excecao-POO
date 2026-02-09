#include <iostream>
using namespace std;

class Calculadora {
public:
    int somar(int a, int b) {
        return a + b;
    }

    int somar(int a, int b, int c) {
        return a + b + c;
    }

    double somar(double a, double b) {
        return a + b;
    }
};

int main() {
    Calculadora calc;

    cout << "Soma de 2 inteiros: " << calc.somar(10, 20) << endl;
    cout << "Soma de 3 inteiros: " << calc.somar(1, 2, 3) << endl;
    cout << "Soma de 2 reais: " << calc.somar(1.5, 2.5) << endl;

    return 0;
}
