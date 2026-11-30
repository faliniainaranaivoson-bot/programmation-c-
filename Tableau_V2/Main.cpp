#include <iostream>
#include "Tableau.h"

int main()
{
    // {
    //     Tableau t(5);
    //     t.set(0, 10);
    //     t.set(1, 20);
    //     std::cout << "get(0) : " << t.get(0) << "\n";
    // } // ← destruction automatique de t ici (RAII)

    // std::cout << "Allocations : " << Tableau::nb_alloc << "\n";
    // std::cout << "Destructions : " << Tableau::nb_destruct << "\n";

    // {
    //     Tableau u(10);
    // }

    // std::cout << "\nApres deuxieme Tableau :\n";
    // std::cout << "Allocations : " << Tableau::nb_alloc << "\n";
    // std::cout << "Destructions : " << Tableau::nb_destruct << "\n";
    {
        Tableau t1(5);
        t1.set(0, 100);

        Tableau t2 = t1;

        std::cout << "t1 get(0) : " << t1.get(0) << "\n";
        std::cout << "t2 get(0) : " << t2.get(0) << "\n";
        t2.set(0, 999);
        std::cout << "Apres t2.set(0, 999) :\n";
        std::cout << "t1 get(0) : " << t1.get(0) << "\n"; // DEVRAIT AFFICHER 100
        std::cout << "t2 get(0) : " << t2.get(0) << "\n"; // DEVRAIT AFFICHER 999
        std::cout << t1;
        std::cout << t2;
    }

    std::cout << "Allocations : " << Tableau::nb_alloc << "\n";
    std::cout << "Destructions : " << Tableau::nb_destruct << "\n";
    return 0;
}