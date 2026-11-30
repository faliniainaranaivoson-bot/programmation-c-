#include <iostream>
#include <string>
#include "Carnet.h"

Carnet::Carnet() : m_premier(nullptr), m_nombre(0) {}
Carnet::Contact::Contact(const std::string &nom, const std::string &telephone, Contact *suivant) : m_nom(nom), m_telephone(telephone), m_suivant(suivant)
{
}

void Carnet::ajouter(const std::string &nom, const std::string &telephone)
// void Carnet::ajouter(std::string &nom, std::string &telephone)
{
    Contact *contact = new Contact(nom, telephone, m_premier); // no suitable constructor exists to convert from "Carnet::Contact *" to "Carnet::Contact"(without '*' )
    m_premier = contact;                                       // d'après ma comprehension, on créer le premier contact dans Contact* contact. ensuite ce contact qui vient de récemment être créer sera le premier contact dans le carnet
    m_nombre++;
}

int Carnet::combien() const
{
    return m_nombre;
}

void Carnet::afficher(int position) const
{
    if (position < 0 || position >= m_nombre)
    {
        std::cout << "Position invalide\n";
        return;
    }
    Contact *recent = m_premier;       // le premier contact serar ajouter dans une variable temporaire qui s'appelle recent
    for (int i = 0; i < position; i++) // à chaque parcours jusqu à la position, on changera la valeur durécent par le suivant
    {
        recent = recent->m_suivant;
    }
    std::cout << "Nom : " << recent->m_nom << "\n";
    std::cout << "Tel : " << recent->m_telephone << "\n";
}

void Carnet::viderTout()
{
    Contact *recent = m_premier; // on prend le premier Contact de la liste et on le stocke dans récent.
    while (recent != nullptr)    // tant que recent n'est pas nullptr, la boucle s'execute
    {
        Contact *temporaire = recent->m_suivant; // on stocke le prochain Contact dans une variable temporaire
        delete recent;                           // on supprime le Contact recent
        recent = temporaire;                     // Le prochain contact sera le Contact recent à la fin de la boucle
    }
    m_premier = nullptr; // le pointeur vers le premier contact sera initialiser à nullptr;
    m_nombre = 0;        // le nombre de contact sera = à 0
}

void Carnet::Contact::afficher() const
{
    std::cout << "Nom : " << m_nom << ", Tel : " << m_telephone << "\n";
}

// Carnet::Curseur Carnet::obtenirCurseur() const {}

// Carnet::~Carnet() {} // pas de liberation des New contact
Carnet::~Carnet()
{
    viderTout();
}

// oublie de destructeur dans le cpp
//  C:/msys64/ucrt64/bin/../lib/gcc/x86_64-w64-mingw32/16.1.0/../../../../x86_64-w64-mingw32/bin/ld.exe: C:\Users\Fenosoa\AppData\Local\Temp\ccaybHHk.o:main.cpp:(.text+0x282): undefined reference to `Carnet::~Carnet()'
//  C:/msys64/ucrt64/bin/../lib/gcc/x86_64-w64-mingw32/16.1.0/../../../../x86_64-w64-mingw32/bin/ld.exe: C:\Users\Fenosoa\AppData\Local\Temp\ccaybHHk.o:main.cpp:(.text+0x328): undefined reference to `Carnet::~Carnet()'