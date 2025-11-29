#pragma once
#include "Persona.h"
#include "boleto.h"
#include <vector>
#include <string>
using namespace std;

class Visitante : public Persona
{
private:
    string tipoVisitante;
    vector<Boleto> boletos;

public:
    Visitante();
    Visitante(int id, string cedula, string correo, string nombre, int edad, string tipoVisitante);
    ~Visitante();

    // Tipo de visitante
    void setTipoVisitante(string tipo);
    string getTipoVisitante() const;

    // Manejo de boletos
    void agregarBoleto(const Boleto& b);
    vector<Boleto> getBoletos() const;
    string mostrarBoletos() const;

    // Mostrar datos completos
    string mostrarDatos() const;
};

