#include "Materia.h"

Materia::Materia(int nid, string nmateria, int nhoras)
    : id(nid), nombreMateria(nmateria), horas(nhoras)
{
    listadoAlumnos = new Listado();
}

Materia::~Materia()
{
    delete listadoAlumnos;
}

string Materia::getMateria() const
{
    return nombreMateria;
}

Listado* Materia::getListado() const
{
    return listadoAlumnos;
}

void Materia::ingresarEstudiante(string nnombre)
{
    listadoAlumnos->ingresarEstudiante(nnombre);
}

void Materia::imprimir() const
{
    cout << "Materia: " << nombreMateria << " - Horas: " << horas << endl;
    listadoAlumnos->imprimir();
}
