#include <iostream>
#include "Liste.h"

int main()
{
    liste l;
    l.add(10);
    l.add(20);
    l.add(30);
    std::cout << "Taille : " << l.size() << "\n";
    std::cout << "get(0) : " << l.get(0) << "\n"; // 30
    std::cout << "get(1) : " << l.get(1) << "\n"; // 20
    std::cout << "get(2) : " << l.get(2) << "\n"; // 10
    l.clear();
    std::cout << "Apres clear, taille : " << l.size() << "\n";
    return 0;
}