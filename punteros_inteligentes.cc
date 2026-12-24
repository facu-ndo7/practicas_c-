#include <iostream>
#include <memory>
using namespace std;

int main()
{
    auto ptr_1 = make_unique<int>(25);
    auto ptr_2 = make_shared<int>(10);

    auto ptr_3 = ptr_2;

    cout << ptr_2.use_count() << endl;
    return 0;
}