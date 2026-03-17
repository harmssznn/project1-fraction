#ifndef FRACTION_H
#define FRACTION_H
/**
 * Fraction class represents a mathematical fraction.
 * It stores a numerator and denominator and provides
 * functions to set, get, and display the fraction.
 */
class Fraction
{
private:
    int numerator;
    int denominator;
public:
    /**
     * Constructor to initialize fraction values
     */
    Fraction(int n = 0, int d = 1);
    /**
     * Sets the numerator
     */
    void setNumerator(int n);
    /**
     * Sets the denominator
     */
    void setDenominator(int d);
    /**
     * Returns the numerator
     */
    int getNumerator();
    /**
     * Returns the denominator
     */
    int getDenominator();
    /**
     * Displays the fraction
     */
    void display();
};
#endif