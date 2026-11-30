#ifndef COMPTEEPARGNE_H
#define COMPTEEPARGNE_H
#include <iostream>
#include <string>
#include "CompteBancaire.h"

class CompteEpargne : public CompteBancaire
{
protected:
    double m_tauxInteret;

public:
    CompteEpargne();
    CompteEpargne(const std::string &titulaire, double solde, double taux);

    void appliquerInterets();
    void afficher() const override;

    ~CompteEpargne();
    // {
    //     std::cout << "Destruction du compte Epargne de " << m_titulaire << " \n";
    // }
};

#endif