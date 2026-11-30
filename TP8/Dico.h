#include <fstream>
#include "ltree.h"

template <int N>
int chargerDico(const std::string &chemin, ltree<int, N> &dico)
{
    std::ifstream fichier(chemin);
    if (!fichier.is_open())
    {
        std::cerr << "Impossible d'ouvrir " << chemin << "\n";
        return 0;
    }
    int ajoutes = 0;
    std::string ligne;
    while (std::getline(fichier, ligne))
    {
        if (!ligne.empty() && dico.add(ligne))
        {
            ajoutes++;
        }
    }
    fichier.close();
    return ajoutes;
}