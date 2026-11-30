#include "CompteBancaire.h"
#include "CompteEpargne.h"
#include <iostream>
#include <string>

int main()
{
    CompteBancaire c1("Faliniaina", 500000);
    CompteEpargne c2("Rasoa", 1000000, 2.5);

    c1.afficher();
    c2.afficher();

    c2.deposer(500000);     // méthode héritée de CompteBancaire
    c2.appliquerInterets(); // méthode propre à CompteEpargne
    c2.afficher();

    // Test polymorphisme (tu verras la différence selon virtual) :
    CompteBancaire *ptr = new CompteEpargne("Jean", 800000, 3.0);
    ptr->afficher(); // ← quelle version est appelée ? celui de compte epargne car on a crée un compte épargne ici et qui est déjà automatiquement un compte bancaire grace à l'heritage
    delete ptr;      // ← quel destructeur est appelé ? celui de Compte Epargne et de CompteBancaire

    return 0;
}