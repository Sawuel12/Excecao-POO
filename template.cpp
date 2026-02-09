#include <iostream>
using namespace std;

template <typename T>
class Caixa {
private:
    T valor;
public:
    void setValor(T v) {
        valor = v;
    }

    T getValor() {
        return valor;
    }
};

int main() {
    Caixa<int> caixaInt;
    caixaInt.setValor(1);
    cout << "Valor inteiro: " << caixaInt.getValor() << endl;

    Caixa<double> caixaDouble;
    caixaDouble.setValor(1.1);
    cout << "Valor double: " << caixaDouble.getValor() << endl;

    Caixa<string> caixaString;
    caixaString.setValor("Um,ponto,um");
    cout << "Valor string: " << caixaString.getValor() << endl;

    return 0;
}