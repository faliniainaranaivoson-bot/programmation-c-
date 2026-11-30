#include <iostream>
#include "Pile.h"

int main()
{
    Pile<int, 5> p;
    std::cout << "Vide ? " << p.estVide() << "\n"; // 1 (true)

    p.push(10);
    p.push(20);
    p.push(30);
    std::cout << "Taille : " << p.taille() << "\n"; // 3
    std::cout << "Sommet : " << p.peek() << "\n";   // 30

    int x = p.pop();
    std::cout << "Pop : " << x << "\n";                   // 30
    std::cout << "Nouveau sommet : " << p.peek() << "\n"; // 20

    p.push(40);
    p.push(50);
    p.push(60);                                        // pile pleine maintenant
    std::cout << "Pleine ? " << p.estPleine() << "\n"; // 1 (true)
    bool ok = p.push(999);                             // echoue
    std::cout << "Push 999 reussi ? " << ok << "\n";   // 0 (false)

    p.afficher();
}