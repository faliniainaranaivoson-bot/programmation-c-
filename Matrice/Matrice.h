#ifndef MATRICE_H
#define MATRICE_H
#include <iostream>

class Matrice
{
private:
    int **m_donnees;
    int m_lignes;
    int m_colonnes;

public:
    Matrice();                                // constructeur par defaut : matrice vide 0x0
    Matrice(int lignes, int colonnes);        // constructeur parametre : alloue lignes×colonnes
    Matrice(const Matrice &autre);            // constructeur de copie profonde
    Matrice &operator=(const Matrice &autre); // operator= avec forme canonique
    ~Matrice();                               // destructeur

    void set(int i, int j, int valeur); // modifie element (i,j)
    int get(int i, int j) const;        // lit element (i,j)
    int lignes() const;
    int colonnes() const;

    static int nb_alloc;    // compteur allocations
    static int nb_destruct; // compteur destructions
};

std::ostream &operator<<(std::ostream &os, const Matrice &m);

#endif