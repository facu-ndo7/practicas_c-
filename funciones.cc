#include <iostream>
using namespace std;

void cambiar_nombre(string &nombre)
{
    nombre = "Facu";
}

int main()
{
    string nombre_usuario;

    cout << "Ingrese su nombre: ";
    cin >> nombre_usuario;

    cambiar_nombre(nombre_usuario);

    cout << nombre_usuario << endl;
    
    return 0;
}