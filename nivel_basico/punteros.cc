#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    int* b = &a;

    cout << "Variable 'a': " << a << endl;
    cout << "Variable 'b': " << b << endl;
    return 0;
}