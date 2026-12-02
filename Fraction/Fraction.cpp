#include <iostream>
#include <string>
#include "Fraction.h"

Fraction::Fraction() : m_num(0), m_den(1) {}

int pgcd(int a, int b)
{
    if (a < 0)
        a = -a; // gerer les negatifs
    if (b < 0)
        b = -b;
    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
Fraction::Fraction(int num, int den) : m_num(num), m_den(den)
{
    if (m_den == 0)
    {
        std::cerr << "Erreur : denominateur 0\n";
        m_num = 0;
        m_den = 1;
        return;
    }
    if (m_num == 0)
    {
        m_den = 1; // 0/5 → 0/1
        return;
    }
    int g = pgcd(m_num, m_den);
    m_num /= g;
    m_den /= g;
}
Fraction::Fraction(const Fraction &autre) : m_num(autre.m_num), m_den(autre.m_den) {}

Fraction &Fraction::operator=(const Fraction &autre)
{
    if (this == &autre)
    {
        return *this;
    }
    m_num = autre.m_num;
    m_den = autre.m_den;
    return *this;
}

Fraction Fraction::operator+(const Fraction &autre) const
{
    Fraction result = *this;
    if (result.m_den == autre.m_den)
    {
        result.m_num += autre.m_num;
        return result;
    }
    result.m_num = (result.m_num * autre.m_den) + (result.m_den * autre.m_num);
    result.m_den = result.m_den * autre.m_den; // nouveau denominateur
    return result;
}

Fraction Fraction::operator-(const Fraction &autre) const
{
    Fraction result = *this;
    if (result.m_den == autre.m_den)
    {
        result.m_num -= autre.m_num;
        return result;
    }
    result.m_num = (result.m_num * autre.m_den) - (result.m_den * autre.m_num);
    result.m_den = result.m_den * autre.m_den; // nouveau denominateur
    return result;
}

Fraction Fraction::operator*(const Fraction &autre) const
{
    Fraction result = *this;
    result.m_num *= autre.m_num;
    result.m_den *= autre.m_den;
    return result;
}

bool Fraction::operator==(const Fraction &autre) const
{
    return (m_num * autre.m_den == autre.m_num * m_den);
}

bool Fraction::operator!=(const Fraction &autre) const
{
    return !(*this == autre);
}

std::ostream &operator<<(std::ostream &os, const Fraction &f)
{
    return os << f.m_num << " / " << f.m_den;
}

Fraction::~Fraction()
{
}
