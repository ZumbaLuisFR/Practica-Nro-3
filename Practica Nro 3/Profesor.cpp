#include "Profesor.h"
#include <string>

Profesor::Profesor() : Persona(), tituloPregrado(""), titulosPosgrado()
{
}

Profesor::Profesor(int nid, string ncedula, string ncorreo,
    string nnombre, int nedad,
    string npregrado, string nposgrado)
    : Persona(nid, ncedula, ncorreo, nnombre, nedad),
    tituloPregrado(npregrado)
{
    titulosPosgrado.push_back(nposgrado);
}

Profesor::~Profesor()
{
}

void Profesor::setTituloPregrado(string npregrado)
{
    tituloPregrado = npregrado;
}

string Profesor::getTituloPregrado()
{
    return tituloPregrado;
}

void Profesor::setTituloPosgrado(string nposgrado)
{
    titulosPosgrado.push_back(nposgrado);
}

string Profesor::getTituloPosgrado()
{
    if (titulosPosgrado.size() > 0)
        return titulosPosgrado[0];
    return "";
}

bool Profesor::ingresarDatosPosgrado(string nposgrado)
{
    if (nposgrado.length() > 0) {
        titulosPosgrado.push_back(nposgrado);
        return true;
    }
    return false;
}

string Profesor::mostrarDatos()
{
    string datos = "ID: " + to_string(getId()) + "\nCédula: " + getCedula() + "\nCorreo: " + getCorreo()
        + "\nNombre: " + getNombre() + "\nEdad: " + to_string(getEdad())
        + "\nPregrado: " + tituloPregrado + "\n";
    return datos;
}
