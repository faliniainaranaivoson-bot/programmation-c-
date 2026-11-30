#include <iostream>
#include <string>

int main()
{
    int a = 239;
    std::cout << "Valeur de a : " << a << "\n";
    std::cout << "Adresse de a : " << &a << "\n";
    int *p;
    p = NULL;
    p = &a;
    std::cout << "Contenu de p : " << p << "\n";
    std::cout << "Adresse de p : " << &p << "\n";
    std::cout << "Valeur pointé par p : " << *p << "\n";
    // int &dommage;//une référence doit être une autre appelation d'un objet déjà existant
    int &r = a;
    std::cout << "Valeur de r : " << r << "\n";
    std::cout << "Adresse de r : " << &r << "\n";
    // aucune différence avec a

    std::cout << "Taille de a : " << sizeof(a) << "\n";
    std::cout << "Taille de p : " << sizeof(p) << "\n";
    std::cout << "Taille de r : " << sizeof(r) << "\n";

    // un pointeur pèse plus lourd qu'une valeur normal(maybe, pointeur 8 octet et r et a c'est 4 octets)

    std::cout << "\n--- Tailles des types ---\n";
    std::cout << "sizeof(int)     = " << sizeof(int) << "\n";
    std::cout << "sizeof(double)  = " << sizeof(double) << "\n";
    std::cout << "sizeof(char)    = " << sizeof(char) << "\n";
    std::cout << "sizeof(bool)    = " << sizeof(bool) << "\n";
    std::cout << "sizeof(int*)    = " << sizeof(int *) << "\n";
    std::cout << "sizeof(double*) = " << sizeof(double *) << "\n";
    std::cout << "sizeof(char*)   = " << sizeof(char *) << "\n";
    std::cout << "sizeof(bool*)   = " << sizeof(bool *) << "\n";

    return 0;
}