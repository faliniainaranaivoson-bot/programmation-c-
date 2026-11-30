#include <iostream>
#include <random>

#include "Cell.h"

Cell::Cell()
{
    // std::srand(static_cast<unsigned int>(std::time(nullptr)));
    m_lettre = 'A' + (std::rand() % 26);
}

char Cell::getLettre() const
{
    return m_lettre;
}

Cell::Cell(char l) : m_lettre(l) {}

std::ostream &operator<<(std::ostream &os, const Cell &c)
{
    return os << c.m_lettre;
}