#include <iostream>
#include "Matrice.h"

int main()
{
    {
        std::cout << "--- Test 1 : construction + remplissage ---\n";
        Matrice m(2, 3);
        m.set(0, 0, 1);
        m.set(0, 1, 2);
        m.set(0, 2, 3);
        m.set(1, 0, 4);
        m.set(1, 1, 5);
        m.set(1, 2, 6);
        std::cout << m;

        std::cout << "\n--- Test 2 : copie profonde ---\n";
        Matrice m2 = m;
        std::cout << m2;
        m2.set(0, 0, 999);
        std::cout << "Apres modification de m2 :\n";
        std::cout << "m original :\n"
                  << m;
        std::cout << "m2 modifie :\n"
                  << m2;

        std::cout << "\n--- Test 3 : operator= ---\n";
        Matrice m3(5, 5); // alloue grosse matrice
        m3 = m;           // doit liberer la grosse et devenir une copie de m
        std::cout << m3;
    } // fin de scope : destruction automatique de m, m2, m3

    std::cout << "\n--- Bilan memoire ---\n";
    std::cout << "Allocations : " << Matrice::nb_alloc << "\n";
    std::cout << "Destructions : " << Matrice::nb_destruct << "\n";
    // Attendu : nb_alloc == nb_destruct → pas de fuite

    return 0;
}