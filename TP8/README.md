# TP8 - Assistant Boggle

## Compilation

1. mkdir build
2. cd build
3. cmake ..
4. cmake --build . --config Release
5. cd ..
6. .\boggle.exe (depuis la racine)

## Structure du projet

- Cell : represente une case avec une lettre
- Grid : grille 2D de cases avec forme canonique de Coplien
- ltree<T, N> : arbre lexicographique template
- Dico : chargement du dictionnaire depuis fichier
- main : orchestration

## Choix d'implementation

- **Arbre lexicographique** : complexite O(longueur_mot) pour la recherche, contre O(n) pour un vector.
  Pour 330 000 mots, l'arbre est beaucoup plus rapide.
- **Template <T, N>** : permet de reutiliser la classe pour differents alphabets (26 pour lettres, 10 pour chiffres).
- **Backtracking** : exploration complete de la grille par recursion avec marquage/demarquage.
- **std::set pour deduplication** : un meme mot peut etre forme par plusieurs chemins.

## Performances

- Chargement du dictionnaire : ~300 ms en Release
- Recherche sur grille 4x4 : ~200 ms en Release

## Ameliorations possibles

- Elimination des substr(1) pour reduire les allocations (gain potentiel x10).
- Utilisation des des officiels du Boggle pour une meilleure repartition des lettres.
- Interface graphique pour une experience de jeu interactive.
