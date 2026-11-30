#include <iostream>
#include <string>
#include "Conteneur.h"
template <typename T>
std::string signe(const T &valeur)
{
    if (valeur > T())
        return "positif";

    if (valeur < T())
        return "negatif";
    return "zero";
}

template <>
std::string signe(const std::string &valeur)
{
    return !valeur.empty() ? "non vide" : "vide";
}

int main()
{
    std::cout << signe(42) << "\n";                // positif
    std::cout << signe(-5) << "\n";                // negatif
    std::cout << signe(0) << "\n";                 // zero
    std::cout << signe(3.14) << "\n";              // positif
    std::cout << signe(std::string("")) << "\n";   // vide
    std::cout << signe(std::string("hi")) << "\n"; // non vide

    std::cout << "\n";
    std::cout << "\n";
    std::cout << "Specialisation ;";
    std::cout << "\n";
    std::cout << "\n";
    Conteneur<int> c1;
    c1.mettre(42);
    c1.afficher(); // 42

    Conteneur<std::string> c2;
    c2.mettre("Rakoto");
    c2.afficher(); // Rakoto

    Conteneur<bool> c3;
    c3.mettre(true);
    c3.afficher(); // OUI
    c3.mettre(false);
    c3.afficher(); // NON
}