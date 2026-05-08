// Listado.h
#ifndef LISTADO_H
#define LISTADO_H

#include<iostream>
#include<string>

using namespace std;

class Listado
{
private:
    string* estudiantes;
    int numeroEstudiantes;
    int grupo;

public:
    Listado();
    ~Listado();

    int getGrupo();

    void ingresarEstudiante(string nnombre);

    void imprimir() const;
};

#endif