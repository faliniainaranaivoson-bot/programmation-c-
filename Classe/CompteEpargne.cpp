#include "CompteEpargne.h"
#include <iostream>
#include <string>

CompteEpargne::CompteEpargne() : CompteBancaire("Inconnu", 0), m_tauxInteret(0) {}
CompteEpargne::CompteEpargne(const std::string &titulaire, double solde, double taux) : CompteBancaire(titulaire, solde), m_tauxInteret(taux) {}

void CompteEpargne::appliquerInterets()
{
    m_solde += m_solde * m_tauxInteret / 100;
}

void CompteEpargne::afficher() const //
{
    std::cout << "Titulaire : " << m_titulaire << " \n";
    std::cout << "Solde : " << m_solde << " Ariary \n";
    std::cout << "Interet : " << m_tauxInteret << " % \n";
}