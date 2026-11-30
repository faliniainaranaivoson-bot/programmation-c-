#ifndef BUFFER_H
#define BUFFER_H
#include <iostream>

template <typename T, int N>
class Buffer
{
    T m_element[N];
    int m_indice;

public:
    Buffer() : m_indice(0)
    {
        for (int i = 0; i < N; i++)
        {
            m_element[i] = T();
        }
    }

    void ajouter(const T &valeur)
    {
        // if (m_indice >= N)
        // {
        //     m_element[m_indice % N] = valeur;
        // }
        // m_element[m_indice] = valeur;
        // m_indice++;
        m_element[m_indice % N] = valeur;
        m_indice++;
    }

    int taille() const
    {
        return m_indice < N ? m_indice : N;
    }
    bool pleine() const
    {
        return m_indice >= N;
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