#ifndef PERSONA_H
#define PERSONA_H

#include<iostream>

using namespace std;

class Persona
{
private:
    int id;
    string cedula;
    string correo;
    string nombre;
    int edad;

public:
    Persona();
    Persona(string ncedula, string ncorreo, string nnombre, int nedad);
    Persona(int nid, string ncedula, string ncorreo, string nnombre, int nedad);
    ~Persona();

    void setId(int nid);
    int getId();

    void setCedula(string ncedula);
    string getCedula();

    void setCorreo(string ncorreo);
    string getCorreo();

    void setNombre(string nnombre);
    string getNombre();

    void setEdad(int nedad);
    int getEdad();

    string verDatos();
};

#endif