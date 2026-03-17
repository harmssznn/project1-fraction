#ifndef NEWFRACTION2_H
#define NEWFRACTION2_H

#include "fraction.h"

/**
 * Operator overloading for fraction arithmetic
 */

Fraction operator+(Fraction f1, Fraction f2);
Fraction operator-(Fraction f1, Fraction f2);
Fraction operator*(Fraction f1, Fraction f2);
Fraction operator/(Fraction f1, Fraction f2);

#endif