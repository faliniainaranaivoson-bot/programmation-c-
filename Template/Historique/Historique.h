#ifndef HISTORIQUE_H
#define HISTORIQUE_H
#include <iostream>

template <typename T, int N>
class Historique
{
private:
    T m_element[N];
    int m_indice;

public:
    Historique() : m_indice(0)
    {
        for (int i = 0; i < N; i++)
        {
            m_element[i] = T();
        }
    }

    void enregistrer(const T &valeur)
    {
        m_element[m_indice % N] = valeur;
        m_indice++;
    }

    T dernier() const
    {
        if (m_indice == 0)
            return T();
        return m_element[(m_indice - 1) % N];
    }

    int taille() const
    {
        return m_indice < N ? m_indice : N;
    }
    bool contient(const T &valeur) const
    {
        int depart = (m_indice < N) ? 0 : (m_indice % N);
        int nbElements = taille();
        for (int i = 0; i < nbElements; i++)
        {
            int position = (depart + i) % N;
            if (m_element[position] == valeur)
            {
                return true;
            }
        }
        return false;
    }
    int compte(const T &valeur) const
    {
        int depart = (m_indice < N) ? 0 : (m_indice % N);
        int nbElements = taille();
        int compteur = 0;
        for (int i = 0; i < nbElements; i++)
        {
            int position = (depart + i) % N;
            if (m_element[position] == valeur)
            {
                compteur++;
            }
        }
        return compteur;
    }
    void effacer()
    {
        for (int i = 0; i < N; i++)
        {
            m_element[i] = T();
        }
        m_indice = 0;
    }

    void afficher() const
    {
        std::cout << "ancien au plus recent : ";
        int depart = (m_indice < N) ? 0 : (m_indice % N);
        int nbElements = taille();
        for (int i = 0; i < nbElements; i++)
        {
            int position = (depart + i) % N;
            std::cout << m_element[position] << " ";
        }
        std::cout << "\n";
    }
};

#endif