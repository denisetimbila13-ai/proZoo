#include "Visitante.h"
#include <string>
#include <sstream>
using namespace std;

Visitante::Visitante() {}
Visitante::Visitante(int id, string cedula, string correo, string nombre, int edad, string tipoVisitante)
{
    this->setId(id);
    this->setCedula(cedula);
    this->setCorreo(correo);
    this->setNombre(nombre);
    this->setEdad(edad);
    this->tipoVisitante = tipoVisitante;
}
Visitante::~Visitante() {}
void Visitante::setTipoVisitante(string tipo) {
    this->tipoVisitante = tipo;
}
string Visitante::getTipoVisitante() const {
    return this->tipoVisitante;
}
void Visitante::agregarBoleto(const Boleto& b) {
    boletos.push_back(b);
}
vector<Boleto> Visitante::getBoletos() const {
    return boletos;
}
string Visitante::mostrarBoletos() const {
    string texto = "";
    for (const auto& b : boletos) {
        texto += b.mostrarBoleto() + "\n";
    }
    return texto;
}
string Visitante::mostrarDatos() const {
    stringstream ss;

    ss << "ID: " << this->getId()
        << "\nNombre: " << this->getNombre()
        << "\nCedula: " << this->getCedula()
        << "\nCorreo: " << this->getCorreo()
        << "\nEdad: " << this->getEdad()
        << "\nTipo de visitante: " << this->tipoVisitante;

    return ss.str();
}
