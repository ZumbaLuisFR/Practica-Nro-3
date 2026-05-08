#include "Matricula.h"

Matricula::Matricula()
{
}

Matricula::~Matricula()
{
}

string Matricula::matricular(Estudiante* estudiante, Materia* materia)
{
    if (estudiante != nullptr && materia != nullptr) {
        materia->ingresarEstudiante(estudiante->getNombre());
        return "Estudiante matriculado exitosamente en " + materia->getMateria();
    }
    return "Error en la matricula";
}
