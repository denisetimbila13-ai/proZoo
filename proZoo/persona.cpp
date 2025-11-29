#include "Persona.h"
#include "boleto.h"

Persona::Persona() : id(0), cedula(""), correo(""), nombre(""), edad(0)
{
}

Persona::Persona(int nid, string ncedula, string ncorreo, string nnombre, int nedad)
{
    this->setId(nid);
    this->setCedula(ncedula);
    this->setCorreo(ncorreo);
    this->setNombre(nnombre);
    this->setEdad(nedad);
}

Persona::Persona(string ncedula, string ncorreo, string nnombre, int nedad)
{
    this->setCedula(ncedula);
    this->setCorreo(ncorreo);
    this->setNombre(nnombre);
    this->setEdad(nedad);
}

Persona::~Persona()
{
}

void Persona::setId(int nid) { this->id = nid; }
void Persona::setCedula(string ncedula) { this->cedula = ncedula; }
void Persona::setCorreo(string ncorreo) { this->correo = ncorreo; }
void Persona::setNombre(string nnombre) { this->nombre = nnombre; }
void Persona::setEdad(int nedad) { this->edad = nedad; }

int Persona::getId() const { return this->id; }
string Persona::getCedula() const { return this->cedula; }
string Persona::getCorreo() const { return this->correo; }
string Persona::getNombre() const { return this->nombre; }
int Persona::getEdad() const { return this->edad; }

string Persona::ingresar(int id, string cedula, string correo, string nombre, int edad)
{
    this->setId(id);
    this->setCedula(cedula);
    this->setCorreo(correo);
    this->setNombre(nombre);
    this->setEdad(edad);

    string datos = "Datos ingresados:\n";
    datos += "ID: " + std::to_string(this->getId()) + "\n";
    datos += "Cédula: " + this->getCedula() + "\n";
    datos += "Correo: " + this->getCorreo() + "\n";
    datos += "Nombre: " + this->getNombre() + "\n";
    datos += "Edad: " + std::to_string(this->getEdad()) + "\n";

    return datos;
}
bool Persona::eliminar(int nid)
{
    if (this->getId() == nid)
    {
        this->setId(0);
        this->setCedula("");
        this->setCorreo("");
        this->setNombre("");
        this->setEdad(0);
        return true;
    }
    return false;
}
string Persona::actualizarEdad(int nedad)
{
    this->setEdad(nedad);
    return "Edad cambiada";
}