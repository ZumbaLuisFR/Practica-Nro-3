#include "Persona.h"
#include <String>
Persona::Persona()
{
    id = 0;
    cedula = "";
    correo = "";
    nombre = "";
    edad = 0;
}

Persona::Persona(string ncedula, string ncorreo, string nnombre, int nedad)
{
    cedula = ncedula;
    correo = ncorreo;
    nombre = nnombre;
    edad = nedad;
}

Persona::Persona(int nid, string ncedula, string ncorreo, string nnombre, int nedad)
{
    id = nid;
    cedula = ncedula;
    correo = ncorreo;
    nombre = nnombre;
    edad = nedad;
}

Persona::~Persona()
{
}

void Persona::setId(int nid)
{
    id = nid;
}

int Persona::getId()
{
    return id;
}

void Persona::setCedula(string ncedula)
{
    cedula = ncedula;
}

string Persona::getCedula()
{
    return cedula;
}

void Persona::setCorreo(string ncorreo)
{
    correo = ncorreo;
}

string Persona::getCorreo()
{
    return correo;
}

void Persona::setNombre(string nnombre)
{
    nombre = nnombre;
}

string Persona::getNombre()
{
    return nombre;
}

void Persona::setEdad(int nedad)
{
    edad = nedad;
}

int Persona::getEdad()
{
    return edad;
}

string Persona::verDatos()
{
    string result;

    result = "\nID: " + to_string(id);
    result += "\nCedula: " + cedula;
    result += "\nCorreo: " + correo;
    result += "\nNombre: " + nombre;
    result += "\nEdad: " + to_string(edad);

    return result;
}