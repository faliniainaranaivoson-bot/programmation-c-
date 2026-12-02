#ifndef FRACTION_H
#define FRACTION_H
#include <iostream>
class Fraction
{
private:
    int m_num;
    int m_den;

public:
    Fraction();
    Fraction(int num, int den);
    Fraction(const Fraction &autre);
    Fraction &operator=(const Fraction &autre);
    ~Fraction();

    Fraction operator+(const Fraction &autre) const;
    Fraction operator-(const Fraction &autre) const;
    Fraction operator*(const Fraction &autre) const;

    bool operator==(const Fraction &autre) const;
    bool operator!=(const Fraction &autre) const;

    friend std::ostream &operator<<(std::ostream &os, const Fraction &f);
    friend int pgcd(int a, int b);
};

#endif