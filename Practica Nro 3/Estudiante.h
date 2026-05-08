#ifndef ESTUDIANTE_H
#define ESTUDIANTE_H

#include "Persona.h"
#include "Horario.h"

class Estudiante : public Persona
{
private:
    string direccion;
    string contacto;
    string foto;

    Horario* horario;

public:
    Estudiante();

    Estudiante(string ncedula, string ncorreo, string nnombre,
        int nedad, string ndireccion,
        string ncontacto, string nfoto);

    Estudiante(int nid, string ncedula, string ncorreo,
        string nnombre, int nedad,
        string ndireccion, string ncontacto,
        string nfoto);

    ~Estudiante();

    void setDireccion(string ndireccion);
    string getDireccion();

    void setContacto(string ncontacto);
    string getContacto();

    void setFoto(string nfoto);
    string getFoto();

    bool cambiarContacto(string ncontacto);

    string mostrarDatos();

    Horario* getHorario() const;

    void ingresarCurso(string nmateria);

    void imprimir() const;
};

#endif