/*
Description: Tests operator overloading for fractions.
Name: Harmony Omisakin
StarID: xs5924la
Due Date: 03/15/26
Instructor: Jie Meichsner
*/

#include <iostream>
#include "fraction.h"
#include "newfraction2.h"

using namespace std;

int main()
{
    Fraction f1(3,5);
    Fraction f2(2,3);

    cout << "f1 = ";
    f1.display();

    cout << "f2 = ";
    f2.display();

    cout << "\nResults:\n";

    cout << "f1 + f2 = ";
    (f1 + f2).display();

    cout << "f1 - f2 = ";
    (f1 - f2).display();

    cout << "f1 * f2 = ";
    (f1 * f2).display();

    cout << "f1 / f2 = ";
    (f1 / f2).display();

    return 0;
}