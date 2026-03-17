/*
Description: Tests the Fraction class by setting and displaying values.
Name: Harmony Omisakin
StarID: xs5924la
Due Date: 03/15/26
Instructor: Jie Meichsner
*/

#include <iostream>
#include "fraction.h"

using namespace std;

int main()
{
    Fraction f1;

    f1.setNumerator(3);
    f1.setDenominator(5);

    cout << "Fraction is: ";
    f1.display();

    cout << "Numerator: " << f1.getNumerator() << endl;
    cout << "Denominator: " << f1.getDenominator() << endl;

    return 0;
}