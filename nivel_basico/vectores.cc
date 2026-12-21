#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<string> cars = {"Toyota", "Tesla"};

    for (string car: cars) {
        cout << car << endl;
    }

    cout << "Tamanio del vector: " << sizeof(cars) << endl; // 24
    cout << "Tamanio de un string: " << sizeof(string) << endl; // 32
    return 0;
}