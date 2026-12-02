#include <iostream>
#include "Tableau.h"

int main()
{
    // Test 1 : construction + remplir
    Tableau<int> t(5);
    t.remplir(10);
    std::cout << "t initialise : " << t << "\n"; // [10, 10, 10, 10, 10]

    // Test 2 : operator[] en ecriture
    t[0] = 1;
    t[1] = 2;
    t[2] = 3;
    std::cout << "t modifie : " << t << "\n"; // [1, 2, 3, 10, 10]

    // Test 3 : operator[] en lecture
    std::cout << "t[2] = " << t[2] << "\n"; // 3

    // Test 4 : copie profonde
    Tableau<int> t2 = t;
    t2[0] = 999;
    std::cout << "t apres modif t2 : " << t << "\n"; // [1, 2, 3, 10, 10]
    std::cout << "t2 : " << t2 << "\n";              // [999, 2, 3, 10, 10]

    // Test 5 : operator=
    Tableau<int> t3(10);
    t3 = t;
    std::cout << "t3 apres = t : " << t3 << "\n"; // [1, 2, 3, 10, 10]

    // Test 6 : const
    const Tableau<int> tc = t;
    std::cout << "tc[0] = " << tc[0] << "\n"; // 1 (utilise version const)
    // tc[0] = 42;    // ERREUR : tc est const

    // Test 7 : indice invalide
    std::cout << "t[-1] = " << t[-1] << "\n";   // erreur + valeur bidon
    std::cout << "t[100] = " << t[100] << "\n"; // erreur + valeur bidon

    // Test 8 : avec string
    Tableau<std::string> ts(3);
    ts[0] = "Hello";
    ts[1] = "World";
    ts[2] = "Nexus";
    std::cout << "ts : " << ts << "\n"; // [Hello, World, Nexus]

    return 0;
}