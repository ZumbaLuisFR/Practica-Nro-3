#include "Estudiante.h"

Estudiante::Estudiante() :Persona()
{
    direccion = "";
    contacto = "";
    foto = "";

    horario = new Horario();
}

Estudiante::Estudiante(string ncedula, string ncorreo,
    string nnombre, int nedad,
    string ndireccion,
    string ncontacto,
    string nfoto)
    :Persona(ncedula, ncorreo, nnombre, nedad)
{
    direccion = ndireccion;
    contacto = ncontacto;
    foto = nfoto;

    horario = new Horario();
}

Estudiante::Estudiante(int nid, string ncedula,
    string ncorreo, string nnombre,
    int nedad, string ndireccion,
    string ncontacto, string nfoto)
    :Persona(nid, ncedula, ncorreo, nnombre, nedad)
{
    direccion = ndireccion;
    contacto = ncontacto;
    foto = nfoto;

    horario = new Horario();
}

Estudiante::~Estudiante()
{
    delete horario;
}

void Estudiante::setDireccion(string ndireccion)
{
    direccion = ndireccion;
}

string Estudiante::getDireccion()
{
    return direccion;
}

void Estudiante::setContacto(string ncontacto)
{
    contacto = ncontacto;
}

string Estudiante::getContacto()
{
    return contacto;
}

void Estudiante::setFoto(string nfoto)
{
    foto = nfoto;
}

string Estudiante::getFoto()
{
    return foto;
}

bool Estudiante::cambiarContacto(string ncontacto)
{
    contacto = ncontacto;
    return true;
}

string Estudiante::mostrarDatos()
{
    string result;

    result = verDatos();
    result += "\nDireccion: " + direccion;
    result += "\nContacto: " + contacto;
    result += "\nFoto: " + foto;

    return result;
}

Horario* Estudiante::getHorario() const
{
    return horario;
}

void Estudiante::ingresarCurso(string nmateria)
{
    horario->ingresarMaterias(nmateria);
}

void Estudiante::imprimir() const
{
    horario->imprimirHorario();
}