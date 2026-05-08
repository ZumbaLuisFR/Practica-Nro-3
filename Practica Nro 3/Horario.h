#ifndef HORARIO_H
#define HORARIO_H

#include<iostream>

using namespace std;

class Horario
{
private:
    string* materias;
    int numeroMaterias;

public:
    Horario();
    ~Horario();

    void ingresarMaterias(string nmateria);
    void imprimirHorario() const;
};

#endif