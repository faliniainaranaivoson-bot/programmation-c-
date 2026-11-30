#include <iostream>
#include <string>
#include "Paire.h"

int main()
{
    Paire<int> p(3, 7);
    std::cout << p.premier() << " et " << p.second() << "\n";

    Paire<std::string> noms("Rakoto", "Rasoa");
    std::cout << noms.premier() << " et " << noms.second() << "\n";

    p.echanger();
    std::cout << p.premier() << " et " << p.second() << "\n"; // 7 et 3

    noms.echanger();
    std::cout << noms.premier() << " et " << noms.second() << "\n"; // Rasoa et Rakoto
}