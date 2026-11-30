#ifndef VECTEUR_H
#define VECTEUR_H
#include <iostream>

template <typename T, int N>
class Vecteur
{
    T m_donne[N];

public:
    Vecteur()
    {
        for (int i = 0; i < N; i++)
        {
            m_donne[i] = T(); // initialise chaque case a la valeur par defaut
        }
    }
    // ~Vecteur();
    void set(int i, T valeur)
    {
        if (i < 0 || i >= N)
            return;
        m_donne[i] = valeur;
    }
    T get(int i) const
    {
        if (i < 0 || i >= N)
            return T();
        return m_donne[i];
    }
    int taille() const
    {
        return N;
    }

    T somme() const
    {
        T somme = T();
        for (int i = 0; i < N; i++)
        {
            somme += m_donne[i];
        }
        return somme;
    }

    void afficher() const
    {
        for (int i = 0; i < N; i++)
        {
            std::cout << m_donne[i] << " ";
        }
        std::cout << " \n";
    }
};

#endif