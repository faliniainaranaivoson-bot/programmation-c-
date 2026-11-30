#include "mllist.h"
#include <iostream>

int main()
{
    std::cout << "---Test 1 : liste vide\n";
    mllist<int> l1;
    std::cout << "l1 taille : " << l1.taille() << "\n";
    l1.afficher();

    // int i = 3;
    // int i(3); //equivaut à i = 3

    std::cout << "\n--- Test 2 : construction manuelle [10, 20, 30] \n";
    mllist<int> *q3 = new mllist<int>();
    mllist<int> *q2 = new mllist<int>(30, q3);
    mllist<int> *q1 = new mllist<int>(20, q2);
    mllist<int> l2(10, q1);
    l2.afficher();
    std::cout << "l2 taille : " << l2.taille() << "\n";

    std::cout << "\n--- Test 3 : contient \n";
    std::cout << "l2 contient 20 : " << l2.contient(20) << "\n";
    std::cout << "l2 contient 99 : " << l2.contient(99) << "\n";

    std::cout << "\n--- Test 4 : operator+(T) \n";
    mllist<int> l3 = l2 + 5;
    l3.afficher();
    l2.afficher();

    std::cout << "\n--- Test 5 : operator-(T)\n";
    mllist<int> l4 = l2 - 20;
    l4.afficher();
    l2.afficher();

    std::cout << "\n--- Test 6 : operator+(mllist) concatenation\n";
    mllist<int> *r2 = new mllist<int>();
    mllist<int> *r1 = new mllist<int>(50, r2);
    mllist<int> l5(40, r1);
    mllist<int> l6 = l2 + l5;
    l6.afficher();
    l2.afficher();
    l5.afficher();

    std::cout << "\n--- Test 7 : unionAvec\n";
    mllist<int> *z4 = new mllist<int>();
    mllist<int> *z3 = new mllist<int>(50, z4);
    mllist<int> *z2 = new mllist<int>(30, z3);
    mllist<int> *z1 = new mllist<int>(40, z2);
    mllist<int> l7(20, z1);
    for (int i : l7)
    {
        std::cout << i << " ";
    }
    std::cout << "\n ";

    l7.afficher();

    mllist<int> u = l2.unionAvec(l7);
    u.afficher();
    std::cout << "u taille : " << u.taille() << "\n";

    l2.afficher();
    l7.afficher();

    std::cout << "\n=== Fin main ===\n";
    return 0;
}