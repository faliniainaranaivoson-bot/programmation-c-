#include <iostream>
#include <string>
#include "Curseur.h"

Curseur::Curseur() : m_carnet(nullptr), m_position(nullptr) {}
Curseur::Curseur(Carnet *carnet, Carnet::Contact *position) : m_carnet(carnet), m_position(position) {};

bool Curseur::encore() const
{
    Carnet *carnet = ;
}

Carnet::Contact *suivant() {}

Curseur::~Curseur() {}