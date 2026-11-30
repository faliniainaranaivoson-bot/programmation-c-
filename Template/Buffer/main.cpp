#include <iostream>
#include "Buffer.h"

int main()
{
    Buffer<int, 5> b;
    b.ajouter(10);
    b.ajouter(20);
    b.ajouter(30);
    b.afficher();                    // 10 20 30
    std::cout << b.taille() << "\n"; // 3

    b.ajouter(40);
    b.ajouter(50);
    b.afficher();                    // 10 20 30 40 50
    std::cout << b.pleine() << "\n"; // 1 (true)

    b.ajouter(60);                   // ecrase 10
    b.ajouter(70);                   // ecrase 20
    b.afficher();                    // 30 40 50 60 70
    std::cout << b.taille() << "\n"; // 5 (toujours 5 une fois plein)

    Buffer<std::string, 3> noms;
    noms.ajouter("Rakoto");
    noms.ajouter("Rasoa");
    noms.ajouter("Jean");
    noms.ajouter("Marie"); // ecrase Rakoto
    noms.afficher();       // Rasoa Jean Marie
}