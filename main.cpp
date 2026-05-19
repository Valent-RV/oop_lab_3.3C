#include <iostream>
#include "Fraction.h"
using namespace std;

int main()
{
    cout << "Objects: " << Object::getCount() << endl;

    Fraction a(1, 2);
    Fraction b(3, 4);

    cout << "Objects after creation: " << Object::getCount() << endl;

    {
        Fraction c = a;
        cout << "Inside block: " << Object::getCount() << endl;
    }

    cout << "After block: " << Object::getCount() << endl;

    return 0;
}