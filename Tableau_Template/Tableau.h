#ifndef TABLEAU_H
#define TABLEAU_H
#include <iostream>

template <typename T>
class Tableau
{
private:
    T *m_data;
    int m_taille;

public:
    Tableau(int taille = 0);
    Tableau(const Tableau &autre);
    Tableau &operator=(const Tableau &autre);
    ~Tableau();

    T &operator[](int indice);
    const T &operator[](int indice) const;

    int taille() const;
    void remplir(const T &valeur);

    template <typename U>
    friend std::ostream &operator<<(std::ostream &os, const Tableau<U> &t);
};

template <typename T>
Tableau<T>::Tableau(int taille)
{
    if (taille < 0)
    {
        std::cerr << "Index out of bound \n";
        m_taille = 0;
        m_data = nullptr;
        return;
    }

    // erreur si on oublie d'initialiser T * m_data
    m_taille = taille;
    m_data = new T[m_taille];
}

template <typename T>
Tableau<T>::Tableau(const Tableau<T> &autre) : m_taille(autre.m_taille)
{
    if (autre.m_data == nullptr)
    {
        m_data = nullptr;
        return;
    }
    m_data = new T[m_taille];
    for (int i = 0; i < m_taille; i++)
    {
        m_data[i] = autre.m_data[i];
    }
}

template <typename T>
Tableau<T> &Tableau<T>::operator=(const Tableau &autre)
{
    if (this != &autre)
    {
        delete[] m_data;
        m_taille = autre.m_taille;
        if (autre.m_data == nullptr)
        {
            m_data = nullptr;
        }
        else
        {
            m_data = new T[m_taille];
            for (int i = 0; i < m_taille; i++)
            {
                m_data[i] = autre.m_data[i];
            }
        }
    }
    return *this;
}

template <typename T>
Tableau<T>::~Tableau()
{
    delete[] m_data;
}

template <typename T>
T &Tableau<T>::operator[](int indice)
{
    if (indice < 0 || indice >= m_taille)
    {
        std::cerr << "Index out of bound, default value : ";
        static T defaut = T(); // dans la fonction, avant le return
        return defaut;
    }
    return m_data[indice];
}

template <typename T>
const T &Tableau<T>::operator[](int indice) const
{
    if (indice < 0 || indice >= m_taille)
    {
        std::cerr << "Index out of bound \n";
        static T defaut = T(); // dans la fonction, avant le return
        return defaut;
    }
    return m_data[indice];
}

template <typename T>
int Tableau<T>::taille() const
{
    return m_taille;
}

template <typename T>
void Tableau<T>::remplir(const T &valeur)
{
    for (int i = 0; i < m_taille; i++)
    {
        m_data[i] = valeur;
    }
}

template <typename T>
std::ostream &operator<<(std::ostream &os, const Tableau<T> &t)
{
    os << "[";
    for (int i = 0; i < t.taille(); i++)
    {
        os << t[i];
        if (i < t.taille() - 1)
            os << ", ";
    }
    os << "]";
    return os;
}

#endif

// Points à retenir pour le CC
// Concept	À retenir
// operator[] a 2 versions	Non-const (modif) et const (lecture)
// Retourne T& pas T	Pour permettre t[0] = 42
// Version const retourne const T&	Protection
// Même indice invalide retourne quelque chose	Référence sentinelle ou throw
// t[i] équivaut à *(t + i)	Pour mieux comprendre les pointeurs
// new int[n] → delete[]	Jamais delete seul pour un tableau