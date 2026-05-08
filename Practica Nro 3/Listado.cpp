#include "Listado.h"

Listado::Listado()
{
    estudiantes = new string[100];
    numeroEstudiantes = 0;
    grupo = 0;
}

Listado::~Listado()
{
    delete[] estudiantes;
}

int Listado::getGrupo()
{
    return grupo;
}

void Listado::ingresarEstudiante(string nnombre)
{
    if (numeroEstudiantes < 100) {
        estudiantes[numeroEstudiantes] = nnombre;
        numeroEstudiantes++;
    }
}

void Listado::imprimir() const
{
    cout << "Listado de estudiantes:" << endl;
    for (int i = 0; i < numeroEstudiantes; i++) {
        cout << "  - " << estudiantes[i] << endl;
    }
}
