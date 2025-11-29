#include "Boleto.h"

Boleto::Boleto() {}

Boleto::Boleto(int numero, string tipo)
    : numero(numero), tipo(tipo) {
}

string Boleto::mostrarBoleto() const {
    return "Boleto #" + to_string(numero) + " - " + tipo;
}