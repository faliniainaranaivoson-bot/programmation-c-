#include "Matrice.h"
#include <iostream>

Matrice::Matrice() : m_lignes(0), m_colonnes(0), m_donnees(nullptr)
{
}

Matrice::Matrice(int ligne, int colonne) : m_lignes(ligne), m_colonnes(colonne)
{
    if (ligne <= 0 || colonne <= 0)
    {
        m_lignes = 0;
        m_colonnes = 0;
        m_donnees = nullptr;
        return;
    }

    m_donnees = new int *[ligne];
    for (int i = 0; i < ligne; i++)
    {
        m_donnees[i] = new int[colonne];
        for (int j = 0; j < colonne; j++)
        {
            m_donnees[i][j] = 0;
        }
    }
    nb_alloc++;
}

Matrice::~Matrice()
{
    if (m_donnees != nullptr)
    {
        for (int i = 0; i < m_lignes; i++)
        {
            delete[] m_donnees[i];
        }
        delete[] m_donnees;
        nb_destruct++;
    }
}

Matrice::Matrice(const Matrice &autre) : m_lignes(autre.m_lignes), m_colonnes(autre.m_colonnes)
{
    if (autre.m_donnees == nullptr)
    {
        m_donnees = nullptr;
        return;
    }
    m_donnees = new int *[m_lignes];
    for (int i = 0; i < m_lignes; i++)
    {
        m_donnees[i] = new int[m_colonnes];
        for (int j = 0; j < m_colonnes; j++)
        {
            m_donnees[i][j] = autre.m_donnees[i][j];
        }
    }
    nb_alloc++;
}

Matrice &Matrice::operator=(const Matrice &autre)
{
    if (this != &autre)
    {
        if (m_donnees != nullptr)
        {
            for (int i = 0; i < m_lignes; i++)
            {
                delete[] m_donnees[i];
            }
            delete[] m_donnees;
            nb_destruct++;
        }
        m_lignes = autre.m_lignes;
        m_colonnes = autre.m_colonnes;
        if (autre.m_donnees == nullptr)
        {
            m_donnees = nullptr;
        }
        else
        {
            m_donnees = new int *[m_lignes];
            for (int i = 0; i < m_lignes; i++)
            {
                m_donnees[i] = new int[m_colonnes];
                for (int j = 0; j < m_colonnes; j++)
                {
                    m_donnees[i][j] = autre.m_donnees[i][j];
                }
            }
        }
        nb_alloc++;
    }
    return *this;
}

void Matrice::set(int i, int j, int valeur)
{
    if (i < 0 || i >= m_lignes || j < 0 || j >= m_colonnes)
    {
        std::cerr << "indice invalide \n";
        return;
    }
    m_donnees[i][j] = valeur;
}

int Matrice::get(int i, int j) const
{
    return m_donnees[i][j];
}

int Matrice::lignes() const
{
    return m_lignes;
}

int Matrice::colonnes() const
{
    return m_colonnes;
}

std::ostream &operator<<(std::ostream &os, const Matrice &m)
{
    for (int i = 0; i < m.lignes(); i++)
    {
        os << "[ ";
        for (int j = 0; j < m.colonnes(); j++)
        {
            os << m.get(i, j) << " ";
        }
        os << "]\n";
    }
    return os;
}

int Matrice::nb_alloc = 0;
int Matrice::nb_destruct = 0;