// Matricula.h
#ifndef MATRICULA_H
#define MATRICULA_H

#include<iostream>
#include "Estudiante.h"
#include "Materia.h"

using namespace std;

class Matricula
{
public:
    Matricula();
    ~Matricula();

    string matricular(Estudiante* estudiante,
        Materia* materia);
};

#endif