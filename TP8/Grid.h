#ifndef GRID_H
#define GRID_H
#include "Cell.h"
#include "ltree.h"
#include <set>

class Grid
{
private:
    Cell **m_lettre;
    int m_taille;

public:
    Grid(int taille);
    Grid(const Grid &autre);
    Grid &operator=(const Grid &autre);
    ~Grid();
    int getTaille() const;
    char getLettre(int i, int j) const;
    void trouverMots() const;
    void trouverMotsDico(const ltree<int, 26> &dico) const;
    void explorer(int i, int j, std::string &mot, bool **visites) const;
    void explorerDico(int i, int j, std::string &mot, bool **visites, const ltree<int, 26> &dico, std::set<std::string> &motsUniques) const;
    friend std::ostream &operator<<(std::ostream &os, const Grid &g);
    bool hasPrefix(const std::string &prefixe) const;
    // bool chargerFichier(const std::string &chemin);
};

#endif