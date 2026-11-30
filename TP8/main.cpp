#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Grid.h"
#include "Dico.h"
#include "ltree.h"
#include <chrono>

int main()
{
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    // Test sur une grille 2x2
    // Grid g(2);
    // std::cout << "Grille :\n"
    //           << g << "\n";
    // std::cout << "--- Mots trouves (longueur >= 3) ---\n";
    // g.trouverMots();

    std::cout << "\n";
    std::cout << "Dico :\n";
    std::cout << "\n";

    auto debut = std::chrono::high_resolution_clock::now();

    // 1. Charger dico
    ltree<int, 26> dico;
    int nb = chargerDico("mondico.txt", dico);
    std::cout << "Mots charges : " << nb << "\n";

    // 2. Generer grille
    Grid g(4);
    std::cout << "Grille :\n"
              << g << "\n";

    // 3. Chercher mots valides
    std::cout << "--- Mots trouves ---\n";
    g.trouverMotsDico(dico);

    auto fin = std::chrono::high_resolution_clock::now();
    // auto duree = std::chrono::duration_cast<std::chrono::milliseconds>(fin - debut).count();

    std::cout << "------\n";

    std::cerr << "Duree : " << std::chrono::duration_cast<std::chrono::milliseconds>(fin - debut).count() << " ms\n";
    // std::cout << dico.add("chat") << "\n";   // 1 (ajoute)
    // std::cout << dico.add("chat") << "\n";   // 0 (deja la)
    // std::cout << dico.add("chien") << "\n";  // 1
    // std::cout << dico.add("chaton") << "\n"; // 1
    // std::cout << dico.add("rat") << "\n";    // 1

    // std::cout << "---\n";

    // std::cout << dico.contains("chat") << "\n";  // 1
    // std::cout << dico.contains("cha") << "\n";   // 0 (prefixe seul)
    // std::cout << dico.contains("chats") << "\n"; // 0
    // std::cout << dico.contains("rat") << "\n";   // 1
    // std::cout << dico.contains("rate") << "\n";  // 0

    return 0;

    // // Test 1 : grille aleatoire
    // std::cout << "--- Test 1 : grille aleatoire 4x4 ---\n";
    // Grid g(4);
    // std::cout << g;

    // // Test 2 : copie profonde
    // std::cout << "\n--- Test 2 : copie profonde ---\n";
    // Grid g2 = g;
    // std::cout << "g2 (copie) :\n"
    //           << g2;

    // // Test 3 : operator=
    // std::cout << "\n--- Test 3 : operator= ---\n";
    // Grid g3(2);
    // std::cout << "g3 (2x2 original) :\n"
    //           << g3;
    // g3 = g;
    // std::cout << "g3 apres = g :\n"
    //           << g3;

    // // Test 4 : getters
    // std::cout << "\n--- Test 4 : getters ---\n";
    // std::cout << "Taille : " << g.getTaille() << "\n";
    // std::cout << "Lettre (0,0) : " << g.getLettre(0, 0) << "\n";
    // std::cout << "Lettre (1,2) : " << g.getLettre(1, 2) << "\n";

    // std::cout << "--- Test 1 : cellules aleatoires ---\n";
    // Cell c1;
    // Cell c2;
    // Cell c3;
    // std::cout << c1 << " " << c2 << " " << c3 << "\n";

    // std::cout << "\n--- Test 2 : lettres choisies ---\n";
    // Cell c4('X');
    // Cell c5('Y');
    // Cell c6('Z');
    // std::cout << c4 << " " << c5 << " " << c6 << "\n";

    // std::cout << "\n--- Test 3 : getLettre ---\n";
    // std::cout << "c4 contient : " << c4.getLettre() << "\n";
    // Grid g(4);
    // std::cout << g << '\n';

    // g.chargerFichier("grille.txt");
}
