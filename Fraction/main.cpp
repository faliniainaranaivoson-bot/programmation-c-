#include <iostream>
#include "Fraction.h"

int main()
{
    Fraction a(1, 2); // 1/2
    Fraction b(1, 3); // 1/3

    std::cout << a << " + " << b << " = " << a + b << "\n"; // 1/2 + 1/3 = 5/6
    std::cout << a << " - " << b << " = " << a - b << "\n"; // 1/6
    std::cout << a << " * " << b << " = " << a * b << "\n"; // 1/6

    std::cout << (a == b) << "\n"; // 0
    std::cout << (a != b) << "\n"; // 1

    Fraction c(2, 4);              // 2/4 = 1/2
    std::cout << c << "\n";        // 1 (grace au produit en croix)
    std::cout << (a == c) << "\n"; // 1 (grace au produit en croix)
    // std::cout << "reste division = " << (4 % 2) << "\n";
    // std::cout << "reste division = " << (4 % 2) << "\n";

    Fraction x(4, 6);  // doit s'afficher 2/3
    Fraction y(1, -2); // doit s'afficher -1/2 (ou -1/2 normalement)
    Fraction z(1, 2);
    Fraction w(2, 4);
    std::cout << (z == w) << "\n"; // doit etre 1
    Fraction v;                    // doit etre 0/1
    std::cout << v << "\n";        // affiche 0/1
    return 0;
}