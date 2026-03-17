/*
Description: Tests fraction arithmetic functions.
Name: Harmony Omisakin
StarID: xs5924la
Due Date: 03/15/26
Instructor: Jie Meichsner
*/

#include <iostream>
#include "fraction.h"
#include "newfraction1.h"

using namespace std;

int main()
{
    Fraction f1(3,5);
    Fraction f2(2,3);

    cout << "f1 = ";
    f1.display();

    cout << "f2 = ";
    f2.display();

    Fraction sum = add(f1, f2);
    Fraction diff = subtract(f1, f2);
    Fraction prod = multiply(f1, f2);
    Fraction quot = divide(f1, f2);

    cout << "\nResults:\n";

    cout << "f1 + f2 = ";
    sum.display();

    cout << "f1 - f2 = ";
    diff.display();

    cout << "f1 * f2 = ";
    prod.display();

    cout << "f1 / f2 = ";
    quot.display();

    return 0;
}