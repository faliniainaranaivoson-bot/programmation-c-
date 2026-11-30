#include <iostream>
#include "ArbreCodes.h"

int main()
{
    ArbreCodes a;
    a.ajouter("110");
    a.ajouter("115");
    a.ajouter("230");
    a.ajouter("120");

    std::cout << a.contient("110") << "\n"; // 1
    std::cout << a.contient("115") << "\n"; // 1
    std::cout << a.contient("111") << "\n"; // 0 (jamais ajoute)
    std::cout << a.contient("11") << "\n";  // 0 (code incomplet)
    std::cout << "--- Liste des codes ---\n";
    a.lister();
    std::cout << "--- Fin ---\n";
    std::cout << "Total : " << a.nb_codes() << " codes\n";

    return 0;
}