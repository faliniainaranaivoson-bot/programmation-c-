#ifndef DICO_H
#define DICO_H
#include <fstream>
#include <iostream>
#include <string>
#include "ltree.h"

template <int N>
int chargerDico(const std::string &chemin, ltree<int, N> &dico, int &lu)
{
    lu = 0;
    std::ifstream fichier(chemin);
    if (!fichier.is_open())
    {
        std::cerr << "Impossible d'ouvrir " << chemin << "\n";
        return 0;
    }
    // nombre de mot lu dans le dico
    int ajoutes = 0;
    std::string ligne;
    while (std::getline(fichier, ligne))
    {
        lu++;
        if (!ligne.empty() && dico.add(ligne))
        {
            ajoutes++;
        }
    }
    fichier.close();
    return ajoutes;
}

#endif