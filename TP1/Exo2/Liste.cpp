#include <iostream>
#include <string>
#include "Liste.h"

liste::liste() : m_tete(nullptr), m_taille(0) {}

liste::liste_item::liste_item(int valeur, liste_item *suivant)
    : m_valeur(valeur), m_suivant(suivant) {}

void liste::add(int v)
{
    liste_item *nouvelle = new liste_item(v, m_tete);
    m_tete = nouvelle;
    m_taille++;
    m_version++;
}

int liste::size() const
{
    return m_taille;
}

int liste::get(int index) const
{
    if (index < 0 || index >= m_taille)
    {
        return 0; // valeur par défaut, ou une exception
    }
    liste_item *courant = m_tete;
    for (int j = 0; j < index; j++)
    {
        courant = courant->m_suivant;
    }
    return courant->m_valeur;
}

void liste::clear()
{
    liste_item *courant = m_tete;
    while (courant != nullptr)
    {
        liste_item *temp = courant->m_suivant; // sauver d'abord !
        delete courant;
        courant = temp;
    }
    m_tete = nullptr;
    m_taille = 0;
    m_version++;
}

liste::~liste()
{
    clear();
}