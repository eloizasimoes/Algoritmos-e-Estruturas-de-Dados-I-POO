#include <iostream>
#include <cstdlib>   // rand, srand
#include <ctime>     // time

using namespace std;

// Classe abstrata
class Transporte {
public:
    virtual void mover() = 0;
    virtual ~Transporte() {}   // destrutor virtual
};

// Classes derivadas
class Bicicleta : public Transporte {
public:
    void mover() override {
        cout << "Pedalando a bicicleta..." << endl;
    }
};

class Carro : public Transporte {
public:
    void mover() override {
        cout << "Dirigindo o carro..." << endl;
    }
};

class Aviao : public Transporte {
public:
    void mover() override {
        cout << "Pilotando o aviao..." << endl;
    }
};
