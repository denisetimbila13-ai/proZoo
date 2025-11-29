#pragma once
#include <string>
using namespace std;

class Boleto {
private:
    int numero;
    string tipo;

public:
    Boleto();
    Boleto(int numero, string tipo);

    string mostrarBoleto() const;
};