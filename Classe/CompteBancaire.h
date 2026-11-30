#ifndef COMPTEBANCAIRE_H
#define COMPTEBANCAIRE_H
#include <iostream>
#include <string>

class CompteBancaire
{
protected:
    std::string m_titulaire;
    double m_solde;

public:
    CompteBancaire();
    CompteBancaire(const std::string &titulaire, double solde);

    void deposer(double montant);
    void retirer(double montant);
    double getSolde() const;
    std::string getTitulaire() const;
    virtual void afficher() const;

    virtual ~CompteBancaire();
    // {
    //     std::cout << "Destruction du compte de " << m_titulaire << " \n";
    // }
};

#endif