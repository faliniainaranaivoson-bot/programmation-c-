#ifndef CONTENEUR_H
#define CONTENEUR_H
#include <iostream>

template <typename T>
class Conteneur
{
private:
    T m_valeur;

public:
    Conteneur();
    // ~Conteneur();
    void mettre(const T &valeur);
    void afficher() const;
};

template <>
class Conteneur<bool>
{
private:
    bool m_valeur;

public:
    Conteneur(/* args */);
    // ~Conteneur();
    void mettre(const bool &valeur);
    void afficher() const;
};

template <typename T>
Conteneur<T>::Conteneur() : m_valeur(T()) {}

template <typename T>
void Conteneur<T>::mettre(const T &valeur)
{
    m_valeur = valeur;
}

template <typename T>
void Conteneur<T>::afficher() const
{
    std::cout << "valeur : " << m_valeur << "\n";
}

Conteneur<bool>::Conteneur() : m_valeur(false) {}

// template <> pas de définition de template lors d'une spécialisation
void Conteneur<bool>::mettre(const bool &valeur) //"Conteneur<bool>" is not a class template
{
    m_valeur = valeur;
}

// template <> pas de définition de template lors d'une spécialisation
void Conteneur<bool>::afficher() const //"Conteneur<bool>" is not a class template
{
    if (m_valeur == true)
    {
        std::cout << " Oui \n";
    }
    else
    {
        std::cout << " Non \n";
    }
}

#endif
