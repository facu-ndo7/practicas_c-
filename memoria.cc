#include <iostream>
using namespace std;

int main()
{
    int* ptr = new int;
    *ptr = 35;

    cout << "Direccion en memoria solicitada: " << ptr << endl;
    cout << "Valor ingresado en '" << ptr << "': " << *ptr << endl;
    cout << "Direccion en memoria de la variable 'ptr': " << &ptr << endl;

    delete ptr;
    return 0;
}