#include <iostream>
using namespace std;

class Animal {
public:
    virtual void fazerSom() {
        cout << "Som qualquer" << endl;
    }
};

class Cachorro : public Animal {
public:
    void fazerSom() override {
        cout << "Latido" << endl;
    }
};

class Gato : public Animal {
public:
    void fazerSom() override {
        cout << "Miado" << endl;
    }
};

int main() {
    Animal* animal1 = new Cachorro();
    Animal* animal2 = new Gato();

    animal1->fazerSom(); 
    animal2->fazerSom();  

    delete animal1;
    delete animal2;

    return 0;
}
