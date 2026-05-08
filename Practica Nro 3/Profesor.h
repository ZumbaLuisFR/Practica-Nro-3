// Profesor.h
#ifndef PROFESOR_H
#define PROFESOR_H

#include "Persona.h"
#include<vector>

class Profesor : public Persona
{
private:
    string tituloPregrado;
    vector<string> titulosPosgrado;

public:
    Profesor();

    Profesor(int nid, string ncedula, string ncorreo,
        string nnombre, int nedad,
        string npregrado, string nposgrado);

    ~Profesor();

    void setTituloPregrado(string npregrado);
    string getTituloPregrado();

    void setTituloPosgrado(string nposgrado);
    string getTituloPosgrado();

    bool ingresarDatosPosgrado(string nposgrado);

    string mostrarDatos();
};

#endif