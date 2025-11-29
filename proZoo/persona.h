#pragma once
#include <string>
using namespace std;

class Persona
{
private:
    int id;
    string cedula;
    string correo;
    string nombre;
    int edad;

public:
    Persona();
    Persona(int nid, string ncedula, string ncorreo, string nnombre, int nedad);
    Persona(string ncedula, string ncorreo, string nnombre, int nedad);
    ~Persona();

    // Setters y Getters
    void setId(int nid);
    int getId() const;

    void setCedula(string ncedula);
    string getCedula() const;

    void setCorreo(string ncorreo);
    string getCorreo() const;

    void setNombre(string nnombre);
    string getNombre() const;

    void setEdad(int nedad);
    int getEdad() const;

    string ingresar(int id, string cedula, string correo, string nombre, int edad);
    bool eliminar(int nid);
    string actualizarEdad(int nedad);
};