#include <iostream>
#include "Arbre.h"

int main()
{
    Arbre<10> code;
    code.ajouter("110", '0');
    code.ajouter("230", '0');

    code.lister("", '0');
    std::cout << "contient 110 : " << code.contient("110", '0') << "\n";
    std::cout << "contient 999 : " << code.contient("999", '0') << "\n";
    std::cout << "Total : " << code.nb() << "\n";

    Arbre<26> mots;
    mots.ajouter("chat", 'a');
    mots.ajouter("chien", 'a');

    mots.lister("", 'a');
    std::cout << "contient chat : " << mots.contient("chat", 'a') << "\n";
    std::cout << "contient chatte : " << mots.contient("chatte", 'a') << "\n";
    std::cout << "Total : " << mots.nb() << "\n";

    // Test 1 : prefixe commun long
    Arbre<26> m1;
    m1.ajouter("chat", 'a');
    m1.ajouter("chaton", 'a');
    m1.ajouter("chapeau", 'a');
    std::cout << "m1 : \"" << m1.plus_long_prefixe_commun("", 'a') << "\"\n";
    // Attendu : "cha"

    // Test 2 : divergence immediate
    Arbre<26> m2;
    m2.ajouter("chat", 'a');
    m2.ajouter("rat", 'a');
    std::cout << "m2 : \"" << m2.plus_long_prefixe_commun("", 'a') << "\"\n";
    // Attendu : ""

    // Test 3 : mot dans un autre
    Arbre<26> m3;
    m3.ajouter("rap", 'a');
    m3.ajouter("rape", 'a');
    std::cout << "m3 : \"" << m3.plus_long_prefixe_commun("", 'a') << "\"\n";
    // Attendu : "rap"

    // Test 4 : un seul mot
    Arbre<26> m4;
    m4.ajouter("solo", 'a');
    std::cout << "m4 : \"" << m4.plus_long_prefixe_commun("", 'a') << "\"\n";
    // Attendu : "solo"

    // Test 5 : avec des chiffres
    Arbre<10> c1;
    c1.ajouter("110", '0');
    c1.ajouter("115", '0');
    c1.ajouter("119", '0');
    std::cout << "c1 : \"" << c1.plus_long_prefixe_commun("", '0') << "\"\n";
    // Attendu : "11"

    return 0;
}