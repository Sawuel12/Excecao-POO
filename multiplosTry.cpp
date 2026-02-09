#include <iostream>
using namespace std;

int dividir(int a, int b) {
    if (b == 0) {
        throw "Erro: o numero nao pode ser dividido por 0!";
    }
    return a / b;
}

void acessarVetor(int vetor[], int tamanho, int indice) {
    if (indice < 0 || indice >= tamanho) {
        throw "Erro: numero alem do intervalo do indice!";
    }
    cout << "Valor no indice " << indice << ": " << vetor[indice] << endl;
}

void verificarIdade(int idade) {
    if (idade < 0) {
        throw "Erro: idade nao pode ter um valor menor que 0!";
    }
    cout << "Idade validada: " << idade << endl;
}

void verificarSenha(string senha) {
    if (senha.length() < 6) {
        throw "Erro: senha muito curta!";
    }
    cout << "Senha verificada com sucesso!" << endl;
}

int main() {
    try {
        int resultado = dividir(10, 0);
        cout << "Resultado da divisao: " << resultado << endl;
    } catch (const char* erro) {
        cout << erro << endl;
    }

    try {
        int numeros[] = {1, 2, 3};
        acessarVetor(numeros, 3, 5);
    } catch (const char* erro) {
        cout << erro << endl;
    }

    try {
        verificarIdade(-7);
    } catch (const char* erro) {
        cout << erro << endl;
    }

    try {
        verificarSenha("abc");
    } catch (const char* erro) {
        cout << erro << endl;
    }

    return 0;
}
