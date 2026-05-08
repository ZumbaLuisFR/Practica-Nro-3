// Materia.h
#ifndef MATERIA_H
#define MATERIA_H

#include<iostream>
#include "Listado.h"

using namespace std;

class Materia
{
private:
    int id;
    string nombreMateria;
    int horas;

    Listado* listadoAlumnos;

public:
    Materia(int nid, string nmateria, int nhoras);
    ~Materia();

    string getMateria() const;

    Listado* getListado() const;

    void ingresarEstudiante(string nnombre);

    void imprimir() const;
};

#endif