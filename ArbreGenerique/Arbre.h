#ifndef ARBRE_H
#define ARBRE_H
#include <iostream>

template <int N>
class Arbre
{
private:
    Arbre<N> *m_fils[N]; // tableau de taille N
    bool m_fin;

public:
    Arbre();
    ~Arbre();
    void ajouter(const std::string &mot, char base);
    bool contient(const std::string &mot, char base) const;
    int nb() const;
    void lister(const std::string &prefixe = "", char base = '0') const;
    std::string plus_long_prefixe_commun(const std::string &prefixe = "", char base = 'a') const;
};

template <int N>
Arbre<N>::Arbre() : m_fin(false)
{
    for (int i = 0; i < N; ++i)
        m_fils[i] = nullptr;
}

template <int N>
Arbre<N>::~Arbre()
{
    for (int i = 0; i < N; i++)
    {
        delete m_fils[i];
    }
}

template <int N>
void Arbre<N>::ajouter(const std::string &mot, char base)
{
    if (mot.empty())
    {
        m_fin = true;
        return;
    }
    else
    {
        int indice = mot[0] - base;
        if (indice < 0 || indice >= N)
        {
            std::cerr << "caractere invalide : " << mot[0] << "\n";
            return;
        }
        if (m_fils[indice] == nullptr)
        {
            m_fils[indice] = new Arbre<N>();
        }
        m_fils[indice]->ajouter(mot.substr(1), base);
    }
}

template <int N>
bool Arbre<N>::contient(const std::string &mot, char base) const
{
    if (mot.empty())
    {
        return m_fin;
    }
    else
    {
        int indice = mot[0] - base;
        if (indice < 0 || indice >= N)
        {
            std::cerr << "caractere invalide : " << mot[0] << "\n";
            return false;
        }
        if (m_fils[indice] == nullptr)
        {
            return false;
        }
        return m_fils[indice]->contient(mot.substr(1), base);
    }
}

template <int N>
int Arbre<N>::nb() const
{
    int total = 0;
    if (m_fin == true)
    {
        total = 1;
    }
    for (int i = 0; i < N; i++)
    {
        if (m_fils[i] != nullptr)
        {
            total += m_fils[i]->nb();
        }
    }
    return total;
}

template <int N>
void Arbre<N>::lister(const std::string &prefixe, char base) const
{
    if (m_fin)
    {
        std::cout << prefixe << "\n";
    }
    for (int i = 0; i < N; i++)
    {
        if (m_fils[i] != nullptr)
        {
            m_fils[i]->lister(prefixe + char(base + i), base);
        }
    }
}

template <int N>
std::string Arbre<N>::plus_long_prefixe_commun(const std::string &prefixe, char base) const
{
    if (m_fin == true)
    {
        return prefixe;
    }
    int compte = 0;
    int indice = -1;
    for (int i = 0; i < N; i++)
    {
        if (m_fils[i] != nullptr)
        {
            compte++;
            indice = i;
        }
    }
    if (compte != 1)
    {
        return prefixe;
    }
    else
    {
        return m_fils[indice]->plus_long_prefixe_commun(prefixe + char(base + indice), base);
    }
}

#endif