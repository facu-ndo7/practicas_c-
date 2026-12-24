#include <iostream>
using namespace std;

class Book {
    public:
        string title;
        string author;
        string year;

        Book(string t, string a, string y);

        void informacion()
        {
            cout << "Titulo: " << title << endl;
            cout << "Autor: " << author << endl;
            cout << "Anio: " << year << endl;
        }
};

Book::Book(string t, string a, string y) {
    title = t;
    author = a;
    year = y;
}

int main()
{
    Book libro_1("Matilda", "Roald Dahl", "1988");
    Book libro_2("The Giving Tree", "Shel Silverstein", "1964");

    libro_1.informacion();
    cout << "------------" << endl;
    libro_2.informacion();
    return 0;
}