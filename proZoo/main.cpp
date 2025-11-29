#include <iostream>
#include "Persona.h"
#include "Visitante.h"
#include "Boleto.h"

using namespace std;

int main()
{
    cout << "\n=====================================\n";
    cout << "       PERSONA\n";
    Persona p1, p2;

    cout << p1.ingresar(1, "1750827253", "denise@example.com", "Denise", 35) << endl;
    cout << p2.ingresar(2, "0987654421", "jose@example.com", "Jose", 22) << endl;

    cout << "\nEliminando p2...\n";
    if (p2.eliminar(2))
        cout << "Persona p2 eliminada correctamente.\n";
    else
        cout << "No se pudo eliminar p2.\n";

    cout << "\nDatos de p2 después de eliminar:\n";
    cout << "ID: " << p2.getId() << endl;
    cout << "Cédula: " << p2.getCedula() << endl;
    cout << "Correo: " << p2.getCorreo() << endl;
    cout << "Nombre: " << p2.getNombre() << endl;
    cout << "Edad: " << p2.getEdad() << endl;

    cout << "\n" << p1.actualizarEdad(50) << endl;
    cout << "\nDatos actualizados de p1:\n";
    cout << "ID: " << p1.getId() << endl;
    cout << "Cédula: " << p1.getCedula() << endl;
    cout << "Correo: " << p1.getCorreo() << endl;
    cout << "Nombre: " << p1.getNombre() << endl;
    cout << "Edad: " << p1.getEdad() << endl;

    cout << "\n=====================================\n";
    cout << "      VISITANTES\n";

    Visitante v1(101, "00112233-0", "maria@mail.com", "Maria Gomez", 10, "Niño");
    Visitante v2(102, "12345678-9", "juan@mail.com", "Juan Perez", 45, "Adulto");
    Visitante v3(103, "99887766-5", "carmen@mail.com", "Carmen Mora", 72, "Tercera Edad");

    cout << "\nDatos Visitante 1:\n" << v1.mostrarDatos() << endl;
    cout << "\nDatos Visitante 2:\n" << v2.mostrarDatos() << endl;
    cout << "\nDatos Visitante 3:\n" << v3.mostrarDatos() << endl;

    cout << "\n=====================================\n";
    cout << "       BOLETOS\n";

    Boleto b1(1, "Entrada Nino");
    Boleto b2(2, "Entrada Adulto");
    Boleto b3(3, "Entrada Tercera Edad");

    v1.agregarBoleto(b1);
    v2.agregarBoleto(b2);
    v3.agregarBoleto(b3);

    cout << "\nBoletos de Visitante 1:\n" << v1.mostrarBoletos();
    cout << "\nBoletos de Visitante 2:\n" << v2.mostrarBoletos();
    cout << "\nBoletos de Visitante 3:\n" << v3.mostrarBoletos();

    return 0;
}