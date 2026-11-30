#ifndef VECTEUR_H
#define VECTEUR_H
#include <iostream>
#include <string>

class Vecteur
{
private:
    double m_x, m_y, m_z;

public:
    Vecteur();
    Vecteur(double x, double y, double z);
    Vecteur(const Vecteur &autre);
    ~Vecteur();
    Vecteur &operator=(const Vecteur &autre);
    Vecteur operator+(const Vecteur &autre) const;
    Vecteur operator-(const Vecteur &autre) const;
    Vecteur operator*(double scalaire) const;
    Vecteur &operator+=(const Vecteur &autre);
    Vecteur &operator-=(const Vecteur &autre);
    bool operator==(const Vecteur &autre) const;
    bool operator!=(const Vecteur &autre) const;
    double getX() const;
    double getY() const;
    double getZ() const;
    friend std::ostream &operator<<(std::ostream &os, const Vecteur &v);
};

#endif