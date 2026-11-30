#include "CompteBancaire.h"
#include <iostream>
#include <string>

CompteBancaire::CompteBancaire(const std::string &titulaire, double solde) : m_titulaire(titulaire), m_solde(solde) {}
CompteBancaire::CompteBancaire() : m_titulaire("Inconnu"), m_solde(0) {}

void CompteBancaire::deposer(double montant)
{
    if (montant < 0)
    {
        std::cout << "ne prends pas de montant négatif \n";
        return;
    }
    this->m_solde += montant;
}

void CompteBancaire::retirer(double montant)
{
    if (montant < 0)
    {
        std::cout << "ne prends pas de montant négatif \n";
        return;
    }

    if (montant > this->m_solde)
    {
        std::cout << "Solde insuffisante \n";
        return;
    }

    this->m_solde -= montant;
}

double CompteBancaire::getSolde() const
{
    return m_solde;
}

std::string CompteBancaire::getTitulaire() const
{
    return m_titulaire;
}

void CompteBancaire::afficher() const
{
    std::cout << "Titulaire : " << m_titulaire << " \n";
    std::cout << "Solde : " << m_solde << " Ariary \n";
}