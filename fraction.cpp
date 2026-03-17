/*
Description: Implements the Fraction class functions.
Name: Harmony Omisakin
StarID: xs5924la
Due Date: 03/15/26
Instructor: Jie Meichsner
*/

#include <iostream>
#include "fraction.h"

using namespace std;

/**
 * Constructor implementation
 */
Fraction::Fraction(int n, int d)
{
    numerator = n;
    denominator = d;
}

/**
 * Sets numerator value
 */
void Fraction::setNumerator(int n)
{
    numerator = n;
}

/**
 * Sets denominator value
 */
void Fraction::setDenominator(int d)
{
    denominator = d;
}

/**
 * Returns numerator value
 */
int Fraction::getNumerator()
{
    return numerator;
}

/**
 * Returns denominator value
 */
int Fraction::getDenominator()
{
    return denominator;
}

/**
 * Displays the fraction
 */
void Fraction::display()
{
    cout << numerator << "/" << denominator << endl;
}