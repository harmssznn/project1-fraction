/*
Description: Implements arithmetic operations for fractions.
Name: Harmony Omisakin
StarID: xs5924la
Due Date: 03/15/26
Instructor: Jie Meichsner
*/

#include "newfraction1.h"

/**
 * Adds two fractions
 */
Fraction add(Fraction f1, Fraction f2)
{
    int num = f1.getNumerator() * f2.getDenominator() +
              f2.getNumerator() * f1.getDenominator();

    int den = f1.getDenominator() * f2.getDenominator();

    return Fraction(num, den);
}

/**
 * Subtracts two fractions
 */
Fraction subtract(Fraction f1, Fraction f2)
{
    int num = f1.getNumerator() * f2.getDenominator() -
              f2.getNumerator() * f1.getDenominator();

    int den = f1.getDenominator() * f2.getDenominator();

    return Fraction(num, den);
}

/**
 * Multiplies two fractions
 */
Fraction multiply(Fraction f1, Fraction f2)
{
    int num = f1.getNumerator() * f2.getNumerator();
    int den = f1.getDenominator() * f2.getDenominator();

    return Fraction(num, den);
}

/**
 * Divides two fractions
 */
Fraction divide(Fraction f1, Fraction f2)
{
    int num = f1.getNumerator() * f2.getDenominator();
    int den = f1.getDenominator() * f2.getNumerator();

    return Fraction(num, den);
}