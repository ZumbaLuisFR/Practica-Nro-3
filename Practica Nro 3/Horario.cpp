#include "Horario.h"

Horario::Horario()
{
    materias = new string[5];
    numeroMaterias = 0;
}

Horario::~Horario()
{
    delete[] materias;
}

void Horario::ingresarMaterias(string nmateria)
{
    materias[numeroMaterias] = nmateria;
    numeroMaterias++;
}

void Horario::imprimirHorario() const
{
    cout << "\nHORARIO ESTUDIANTE\n";

    for (int i = 0; i < numeroMaterias; i++)
    {
        cout << materias[i] << endl;
    }
}