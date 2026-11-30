#include <iostream>
#include "Historique.h"

int main()
{
    Historique<std::string, 4> h;
    h.enregistrer("sauver");
    h.enregistrer("ouvrir");
    h.enregistrer("copier");
    h.enregistrer("coller");
    h.afficher();                    // sauver ouvrir copier coller
    std::cout << h.taille() << "\n"; // 4

    h.enregistrer("copier");                   // sauver sort
    h.enregistrer("copier");                   // ouvrir sort
    h.afficher();                              // copier coller copier copier
    std::cout << h.dernier() << "\n";          // copier
    std::cout << h.contient("copier") << "\n"; // 1 (true)
    std::cout << h.contient("sauver") << "\n"; // 0 (false, sauver est sorti)
    std::cout << h.compte("copier") << "\n";   // 3
    std::cout << h.compte("coller") << "\n";   // 1

    h.effacer();
    std::cout << h.taille() << "\n";           // 0
    std::cout << h.contient("copier") << "\n"; // 0

    Historique<int, 3> nombres;
    nombres.enregistrer(10);
    nombres.enregistrer(20);
    nombres.enregistrer(10);
    nombres.enregistrer(10);                 // 20 sort peut-etre ?
    nombres.afficher();                      // 20 10 10 ou 10 10 10 selon ton design
    std::cout << nombres.compte(10) << "\n"; // 2 ou 3
}