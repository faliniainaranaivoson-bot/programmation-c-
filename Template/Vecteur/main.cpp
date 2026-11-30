#include <iostream>
#include "Vecteur.h"

int main()
{
    Vecteur<int, 4> v;
    v.set(0, 10);
    v.set(1, 20);
    v.set(2, 30);
    v.set(3, 40);
    v.afficher();                    // [10, 20, 30, 40]
    std::cout << v.somme() << "\n";  // 100
    std::cout << v.taille() << "\n"; // 4

    Vecteur<double, 3> u;
    u.set(0, 1.5);
    u.set(1, 2.5);
    u.set(2, 3.0);
    u.afficher();                   // [1.5, 2.5, 3]
    std::cout << u.somme() << "\n"; // 7

    Vecteur<std::string, 3> noms;
    noms.set(0, "Hello ");
    noms.set(1, "World");
    noms.set(2, "!");
    noms.afficher();
    std::cout << noms.somme() << "\n"; // Hello World!

    return 0;
}