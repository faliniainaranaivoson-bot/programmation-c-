#include <iostream>
#include <string>
#include "Util.h"

int main()
{
    int x = 5, y = 10;
    echanger(x, y);
    std::cout << x << " " << y << "\n"; // 10 5

    std::string s1 = "Rakoto", s2 = "Rasoa";
    echanger(s1, s2);
    std::cout << s1 << " " << s2 << "\n"; // Rasoa Rakoto

    int notes[] = {12, 18, 15, 9, 14};
    std::cout << plusGrand(notes, 5) << "\n"; // 18

    std::string noms[] = {"Alpha", "Zeta", "Bravo"};
    std::cout << plusGrand(noms, 3) << "\n"; // Zeta
}