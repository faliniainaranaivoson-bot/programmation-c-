#include <iostream>
#include <string>

#include "Vecteur.h"

int main()
{
    Vecteur a(1, 2, 3);
    Vecteur b(4, 5, 6);

    std::cout << "a = " << a << "\n";
    std::cout << "b = " << b << "\n";

    std::cout << "Operateur + \n";
    Vecteur c = a + b;
    std::cout << "a + b = " << c << "\n";

    std::cout << "Operateur - \n";
    Vecteur d = a - b;
    std::cout << "a - b = " << d << "\n";

    std::cout << "Operateur * \n";
    Vecteur e = a * 2.5;
    std::cout << "a * 2.5 = " << e << "\n";

    a += b;
    std::cout << "a apres a += b : " << a << "\n";

    if (c == (Vecteur(5, 7, 9)))
    {
        std::cout << "c vaut bien (5, 7, 9)\n";
    }

    Vecteur f(a);
    Vecteur g;
    g = a;

    return 0;
}