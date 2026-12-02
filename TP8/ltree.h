#ifndef LTREE_H
#define LTREE_H
#include <iostream>
#include <cctype>
#include <string>

template <typename T, int N>
class ltree
{
private:
    T m_valeur;
    ltree<T, N> *m_fils[N];
    bool m_fin_mot;

public:
    ltree();
    ~ltree();
    bool add(const std::string &word);
    bool contains(const std::string &word) const;
    bool hasPrefix(const std::string &prefixe) const; // élagage
};

template <typename T, int N>
ltree<T, N>::ltree() : m_fin_mot(false)
{
    for (int i = 0; i < N; i++)
    {
        m_fils[i] = nullptr;
    }
}

template <typename T, int N>
ltree<T, N>::~ltree()
{
    for (int i = 0; i < N; i++)
    {
        delete m_fils[i];
    }
}

template <typename T, int N>
bool ltree<T, N>::add(const std::string &word)
{
    if (word.empty())
    {
        if (m_fin_mot)
            return false;
        m_fin_mot = true;
        return true;
    }

    else
    {
        int indice = std::tolower(static_cast<unsigned char>(word[0])) - 'a';
        // int indice = word[0] - 'A';
        if (indice < 0 || indice >= N)
        {
            // std::cerr << "caractère invalide : " << word[0] << "\n";
            return false;
        }
        if (m_fils[indice] == nullptr)
        {
            m_fils[indice] = new ltree<T, N>();
        }
        return m_fils[indice]->add(word.substr(1));
    }
}

template <typename T, int N>
bool ltree<T, N>::contains(const std::string &word) const
{
    if (word.empty())
    {
        return m_fin_mot;
    }
    else
    {
        int indice = std::tolower(static_cast<unsigned char>(word[0])) - 'a';
        // int indice = word[0] - 'A';
        if (indice < 0 || indice >= N)
        {
            // std::cerr << "indice hors de porté : " << word[0] << "\n";
            return false;
        }
        if (m_fils[indice] == nullptr)
        {
            return false;
        }
        return m_fils[indice]->contains(word.substr(1));
    }
}

template <typename T, int N>
bool ltree<T, N>::hasPrefix(const std::string &prefixe) const
{
    if (prefixe.empty())
    {
        return true;
    }
    else
    {
        int indice = std::tolower(static_cast<unsigned char>(prefixe[0])) - 'a';
        // int indice = word[0] - 'A';
        if (indice < 0 || indice >= N)
        {
            // std::cerr << "indice hors de porté : " << word[0] << "\n";
            return false;
        }
        if (m_fils[indice] == nullptr)
        {
            return false;
        }
        return m_fils[indice]->hasPrefix(prefixe.substr(1));
    }
}

#endif
