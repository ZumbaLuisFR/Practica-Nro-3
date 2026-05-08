// main.cpp
#include<iostream>

#include "Estudiante.h"
#include "Profesor.h"
#include "Materia.h"
#include "Matricula.h"

using namespace std;

int main()
{
    Estudiante e2(1, "14715032784",
        "rroda@ups.edu.ec",
        "Raul Roda",
        23,
        "Quito",
        "0994578057",
        "c:/imagenes/foto.jpg");

    cout << e2.verDatos() << endl;

    cout << e2.mostrarDatos() << endl;

    Profesor p1(2,
        "1714032719",
        "paola@gmail.com",
        "Paola Duran",
        33,
        "Economista",
        "Master en BigData");

    p1.ingresarDatosPosgrado("Doctorado en Economia");

    cout << p1.mostrarDatos() << endl;

    Matricula m1;

    Estudiante e1(1, "1111111111", "juan@gmail.com",
        "Juan", 20, "Quito",
        "0999999999", "foto1.jpg");

    Estudiante e3(2, "2222222222", "ana@gmail.com",
        "Ana", 21, "Quito",
        "0888888888", "foto2.jpg");

    Materia mat1(1, "Programacion", 5);
    Materia mat2(2, "Base de Datos", 4);
    Materia mat3(3, "POO", 5);

    cout << m1.matricular(&e1, &mat1) << endl;
    cout << m1.matricular(&e1, &mat2) << endl;

    cout << m1.matricular(&e3, &mat1) << endl;
    cout << m1.matricular(&e3, &mat3) << endl;

    e1.imprimir();

    e3.imprimir();

    mat1.imprimir();

    mat2.imprimir();

    mat3.imprimir();

    return 0;
}