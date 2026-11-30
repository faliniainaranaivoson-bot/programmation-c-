#include <iostream>
#include <string>
#include "Vecteur.h"

Vecteur::Vecteur() : m_x(0), m_y(0), m_z(0) {}
Vecteur::Vecteur(double x, double y, double z) : m_x(x), m_y(y), m_z(z) {}

Vecteur::Vecteur(const Vecteur &autre) : m_x(autre.m_x), m_y(autre.m_y), m_z(autre.m_z) {}

Vecteur &Vecteur::operator=(const Vecteur &autre)
{
    if (this == &autre)
        return *this;
    m_x = autre.m_x;
    m_y = autre.m_y;
    m_z = autre.m_z;
    return *this;
}

Vecteur &Vecteur::operator+=(const Vecteur &autre)
{
    m_x += autre.m_x;
    m_y += autre.m_y;
    m_z += autre.m_z;
    return *this;
}

Vecteur Vecteur::operator+(const Vecteur &autre) const
{
    Vecteur result = *this;
    result += autre;
    return result;
}

Vecteur &Vecteur::operator-=(const Vecteur &autre)
{
    m_x -= autre.m_x;
    m_y -= autre.m_y;
    m_z -= autre.m_z;
    return *this;
}

Vecteur Vecteur::operator-(const Vecteur &autre) const
{
    Vecteur result = *this;
    result -= autre;
    return result;
}

bool Vecteur::operator==(const Vecteur &autre) const
{
    return (m_x == autre.m_x && m_y == autre.m_y && m_z == autre.m_z);
}

// à ma logique, si un est diférent, les Vecteurs comparés sont différents
bool Vecteur::operator!=(const Vecteur &autre) const
{
    return (m_x != autre.m_x || m_y != autre.m_y || m_z != autre.m_z);
    // return !(*this == autre)
}

Vecteur Vecteur::operator*(double scalaire) const
{
    Vecteur result = *this;
    result.m_x *= scalaire;
    result.m_y *= scalaire;
    result.m_z *= scalaire;
    return result;
}

std::ostream &operator<<(std::ostream &os, const Vecteur &v)
{
    os << "(" << v.m_x << ", " << v.m_y << ", " << v.m_z << ")"; // accès direct
    return os;
}

double Vecteur::getX() const
{
    return this->m_x;
}

double Vecteur::getY() const
{
    return this->m_y;
}

double Vecteur::getZ() const
{
    return this->m_z;
}

Vecteur::~Vecteur()
{
    std::cout << "detruit \n";
}