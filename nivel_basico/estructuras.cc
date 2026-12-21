#include <iostream>
using namespace std;

struct estudiante {
    string nombre;
    int edad;
    char grado;
};

int main()
{
    estudiante nuevo_estudiante = {"Facundo", 20, 'A'};

    cout << "Nombre: " << nuevo_estudiante.nombre << endl;
    cout << "Edad: " << nuevo_estudiante.edad << endl;
    cout << "Grado: " << nuevo_estudiante.grado << endl;
    return 0;
}