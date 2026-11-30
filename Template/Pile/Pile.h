#ifndef PILE_H
#define PILE_H
#include <iostream>

template <typename T, int N>
class Pile
{
    T m_element[N];
    int m_sommet;

public:
    Pile() : m_sommet(0)
    {
        for (int i = 0; i < N; i++)
        {
            m_element[i] = T();
        }
    }
    bool push(T valeur)
    {
        if (m_sommet == N)
            return false;
        m_element[m_sommet] = valeur;
        m_sommet++;
        return true;
    }
    T pop()
    {
        if (m_sommet == 0)
            return T();
        m_sommet--;
        return m_element[m_sommet];
    }
    T peek() const
    {
        if (m_sommet == 0)
            return T();
        return m_element[m_sommet - 1];
    }
    void afficher() const
    {
        std::cout << "Pile [sommet -> fond] : ";
        for (int i = m_sommet - 1; i >= 0; i--)
        {
            std::cout << m_element[i] << " ";
        }
        std::cout << "\n";
    }
    bool estVide() const
    {
        return m_sommet == 0;
    }
    bool estPleine() const
    {
        return m_sommet == N;
    }
    int taille() const
    {
        return m_sommet;
    }
    int capacite() const
    {
        return N;
    }
};

#endif