#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <cstdlib>
#include "Grid.h"
#include "ltree.h"
#include <cctype>
#include <string>

Grid::Grid(int taille) : m_taille(taille > 0 ? taille : 0)
{
    if (taille <= 0)
    {
        m_lettre = nullptr;
        return;
    }

    m_lettre = new Cell *[taille];
    for (int i = 0; i < taille; i++)
    {
        m_lettre[i] = new Cell[taille];
    }
}

Grid::~Grid()
{
    for (int i = 0; i < m_taille; i++)
    {
        delete[] m_lettre[i];
    }
    delete[] m_lettre;
}

Grid::Grid(const Grid &autre) : m_taille(autre.m_taille)
{
    if (autre.m_lettre == nullptr)
    {
        m_lettre = nullptr;
        return;
    }
    m_lettre = new Cell *[m_taille];
    for (int i = 0; i < m_taille; i++)
    {
        m_lettre[i] = new Cell[m_taille];
        for (int j = 0; j < m_taille; j++)
        {
            m_lettre[i][j] = autre.m_lettre[i][j];
        }
    }
}

Grid &Grid::operator=(const Grid &autre)
{
    if (this != &autre)
    {
        for (int i = 0; i < m_taille; i++)
        {
            delete[] m_lettre[i];
        }
        delete[] m_lettre;

        m_taille = autre.m_taille;
        if (autre.m_lettre == nullptr)
        {
            m_lettre = nullptr;
        }
        else
        {
            m_lettre = new Cell *[m_taille];
            for (int i = 0; i < m_taille; i++)
            {
                m_lettre[i] = new Cell[m_taille];
                for (int j = 0; j < m_taille; j++)
                {
                    m_lettre[i][j] = autre.m_lettre[i][j];
                }
            }
        }
    }

    return *this;
}

int Grid::getTaille() const
{
    return m_taille;
}

char Grid::getLettre(int i, int j) const
{
    return m_lettre[i][j].getLettre();
}

std::ostream &operator<<(std::ostream &os, const Grid &g)
{
    for (int i = 0; i < g.m_taille; i++)
    {
        for (int j = 0; j < g.m_taille; j++)
        {
            os << g.m_lettre[i][j] << " ";
        }
        os << '\n';
    }
    return os;
}

void Grid::explorerDico(int i, int j, std::string &mot, bool **visites, const ltree<int, 26> &dico, std::set<std::string> &motsUniques) const
{
    visites[i][j] = true;
    mot += std::tolower(static_cast<unsigned char>(getLettre(i, j)));
    if (!dico.hasPrefix(mot))
    {
        visites[i][j] = false;
        mot.pop_back(); // enlève la dernière inserer
        return;
    }

    if (mot.length() >= 3 && dico.contains(mot))
    {
        // std::cout << mot << "\n";
        motsUniques.insert(mot);
    }
    if (mot.length() < getTaille() * getTaille())
    {
        for (int di = -1; di <= 1; di++)
        {
            for (int dj = -1; dj <= 1; dj++)
            {
                if (di != 0 || dj != 0)
                {
                    int new_i = i + di;
                    int new_j = j + dj;
                    if (new_i >= 0 && new_i < getTaille() && new_j >= 0 && new_j < getTaille() && visites[new_i][new_j] == false)
                    {
                        explorerDico(new_i, new_j, mot, visites, dico, motsUniques);
                    }
                }
            }
        }
    }
    visites[i][j] = false;
    mot.pop_back(); // enlève le dernew_ier caractère
}

// void Grid::explorer(int i, int j, std::string &mot, bool **visites) const
// {
//     visites[i][j] = true;
//     mot += std::tolower(static_cast<unsigned char>(getLettre(i, j)));

//     if (mot.length() >= 3)
//     {
//         std::cout << mot << "\n";
//     }
//     if (mot.length() < getTaille() * getTaille())
//     {
//         for (int di = -1; di <= 1; di++)
//         {
//             for (int dj = -1; dj <= 1; dj++)
//             {
//                 if (di != 0 || dj != 0)
//                 {
//                     int new_i = i + di;
//                     int new_j = j + dj;
//                     if (new_i >= 0 && new_i < getTaille() && new_j >= 0 && new_j < getTaille() && visites[new_i][new_j] == false)
//                     {
//                         explorer(new_i, new_j, mot, visites);
//                     }
//                 }
//             }
//         }
//     }
//     visites[i][j] = false;
//     mot.pop_back(); // enlève le dernew_ier caractère
// }

// void Grid::trouverMots() const
// {
//     bool **visites = new bool *[getTaille()];
//     for (int i = 0; i < getTaille(); i++)
//     {
//         visites[i] = new bool[getTaille()];
//         for (int j = 0; j < getTaille(); j++)
//         {
//             visites[i][j] = false;
//         }
//     }

//     for (int i = 0; i < getTaille(); i++)
//     {
//         for (int j = 0; j < getTaille(); j++)
//         {
//             std::string mot = "";
//             explorer(i, j, mot, visites);
//         }
//     }

//     for (int i = 0; i < getTaille(); i++)
//     {
//         delete[] visites[i];
//     }
//     delete[] visites;
// }

void Grid::trouverMotsDico(const ltree<int, 26> &dico) const
{
    bool **visites = new bool *[getTaille()];
    for (int i = 0; i < getTaille(); i++)
    {
        visites[i] = new bool[getTaille()];
        for (int j = 0; j < getTaille(); j++)
        {
            visites[i][j] = false;
        }
    }
    std::set<std::string> motsUniques;

    for (int i = 0; i < getTaille(); i++)
    {
        for (int j = 0; j < getTaille(); j++)
        {
            std::string mot = "";
            explorerDico(i, j, mot, visites, dico, motsUniques);
        }
    }

    std::cout << motsUniques.size() << " mots trouves :\n";
    std::cout << "---------\n";
    for (const auto &m : motsUniques)
    {
        std::cout << m << "\n";
    }
    for (int i = 0; i < getTaille(); i++)
    {
        delete[] visites[i];
    }
    delete[] visites;
}
