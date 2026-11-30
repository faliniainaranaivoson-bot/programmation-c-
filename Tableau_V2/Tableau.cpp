#include <iostream>
#include "Tableau.h"

Tableau::Tableau(int taille) : m_taille(taille)
{
    if (taille <= 0)
    {
        m_taille = 0;
        m_donnees = nullptr;
        return;
    }

    m_donnees = new int[taille];
    nb_alloc++;
}

Tableau::~Tableau()
{
    delete[] m_donnees;
    nb_destruct++;
}

void Tableau::set(int i, int valeur)
{
    if (i >= m_taille || i < 0)
    {
        std::cerr << "invalid index : must be inferior of the length and/or positive value \n";
        return;
    }
    m_donnees[i] = valeur;
}

Tableau::Tableau(const Tableau &autre) : m_taille(autre.m_taille)
{

    if (autre.m_donnees == nullptr)
    {
        m_donnees = nullptr;
        return;
    }
    m_donnees = new int[m_taille];
    for (int i = 0; i < m_taille; i++)
    {
        m_donnees[i] = autre.m_donnees[i];
    }
    nb_alloc++;
};

Tableau &Tableau::operator=(const Tableau &autre)
{
    if (this != &autre)
    {
        delete[] m_donnees;
        m_taille = autre.m_taille;
        if (autre.m_donnees == nullptr)
        {
            m_donnees = nullptr;
        }
        else
        {
            m_donnees = new int[m_taille];
            for (int i = 0; i < m_taille; i++)
            {
                m_donnees[i] = autre.m_donnees[i];
            }
        }
    }
    return *this;
}

int Tableau::get(int i) const
{
    if (i >= m_taille || i < 0)
    {
        std::cerr << "invalid index : must be inferior of the length and/or positive value \n";
        return 0;
    }
    return m_donnees[i];
}

int Tableau::taille() const
{
    return m_taille;
}

std::ostream &operator<<(std::ostream &flux, const Tableau &t)
{
    flux << "[";
    for (int i = 0; i < t.taille(); i++)
    {
        flux << t.get(i);
        if (i < t.taille() - 1)
            flux << ", ";
    }

    flux << "]";
    return flux;
}

int Tableau::nb_alloc = 0;
int Tableau::nb_destruct = 0;