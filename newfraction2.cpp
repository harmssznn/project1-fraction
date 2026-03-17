/*
Description: Implements operator overloading for fractions.
Name: Harmony Omisakin
StarID: xs5924la
Due Date: 03/15/26
Instructor: Jie Meichsner
*/

#include "newfraction2.h"

/**
 * Overloads + operator
 */
Fraction operator+(Fraction f1, Fraction f2)
{
    int num = f1.getNumerator() * f2.getDenominator() +
              f2.getNumerator() * f1.getDenominator();

    int den = f1.getDenominator() * f2.getDenominator();

    return Fraction(num, den);
}

/**
 * Overloads - operator
 */
Fraction operator-(Fraction f1, Fraction f2)
{
    int num = f1.getNumerator() * f2.getDenominator() -
              f2.getNumerator() * f1.getDenominator();

    int den = f1.getDenominator() * f2.getDenominator();

    return Fraction(num, den);
}

/**
 * Overloads * operator
 */
Fraction operator*(Fraction f1, Fraction f2)
{
    int num = f1.getNumerator() * f2.getNumerator();
    int den = f1.getDenominator() * f2.getDenominator();

    return Fraction(num, den);
}

/**
 * Overloads / operator
 */
Fraction operator/(Fraction f1, Fraction f2)
{
    int num = f1.getNumerator() * f2.getDenominator();
    int den = f1.getDenominator() * f2.getNumerator();

    return Fraction(num, den);
}