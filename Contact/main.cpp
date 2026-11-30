#include <iostream>
#include <string>
#include "Carnet.h"
int main()
{
    Carnet carnet;
    // carnet.ajouter(std::string("Rakoto"), std::string("034 11 22 33"));
    // carnet.ajouter(std::string("Rasoa"), std::string("032 44 55 66"));
    // carnet.ajouter(std::string("Jean"), std::string("033 77 88 99"));

    //     main.cpp: In function 'int main()':
    // main.cpp:7:25: error: cannot bind non-const lvalue reference of type 'std::string&' {aka 'std::__cxx11::basic_string<char>&'} to an rvalue of type 'std::string' {aka 'std::__cxx11::basic_string<char>'}
    //     7 |     carnet.ajouter(std::string("Rakoto"), std::string("034 11 22 33"));
    //       |                         ^~~~~~~~~~~~~~~~
    // In file included from main.cpp:3:
    // Carnet.h:21:31: note: initializing argument 1 of 'void Carnet::ajouter(std::string&, std::string&)'
    //    21 |     void ajouter(std::string &nom, std::string &telephone);
    //       |                  ~~~~~~~~~~~~~^~~
    // main.cpp:8:25: error: cannot bind non-const lvalue reference of type 'std::string&' {aka 'std::__cxx11::basic_string<char>&'} to an rvalue of type 'std::string' {aka 'std::__cxx11::basic_string<char>'}
    //     8 |     carnet.ajouter(std::string("Rasoa"), std::string("032 44 55 66"));
    //       |                         ^~~~~~~~~~~~~~~
    // Carnet.h:21:31: note: initializing argument 1 of 'void Carnet::ajouter(std::string&, std::string&)'
    //    21 |     void ajouter(std::string &nom, std::string &telephone);
    //       |                  ~~~~~~~~~~~~~^~~
    // main.cpp:9:25: error: cannot bind non-const lvalue reference of type 'std::string&' {aka 'std::__cxx11::basic_string<char>&'} to an rvalue of type 'std::string' {aka 'std::__cxx11::basic_string<char>'}
    //     9 |     carnet.ajouter(std::string("Jean"), std::string("033 77 88 99"));
    //       |                         ^~~~~~~~~~~~~~
    // Carnet.h:21:31: note: initializing argument 1 of 'void Carnet::ajouter(std::string&, std::string&)'
    //    21 |     void ajouter(std::string &nom, std::string &telephone);

    carnet.ajouter("Rakoto", "034 11 22 33");
    carnet.ajouter("Rasoa", "032 44 55 66");
    carnet.ajouter("Jean", "033 77 88 99");
    std::cout << "J'ai " << carnet.combien() << " contacts.\n";

    carnet.afficher(0); // affiche Jean (dernier ajoute = en tete)
    carnet.afficher(1); // affiche Rasoa
    carnet.afficher(2); // affiche Rakoto

    carnet.viderTout();
    std::cout << "Apres nettoyage : " << carnet.combien() << " contacts.\n";
    return 0;
}