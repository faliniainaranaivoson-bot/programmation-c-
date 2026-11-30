#include <iostream>
#include <string>

void notePlusLaMoyenne(int tab[], int taille, double moyenne)
{
    for (int i = 0; i < taille; i++)
    {
        if (tab[i] > moyenne)
        {
            std::cout << tab[i] << " | ";
        }
    }
    std::cout << "\n";
}

void noteSousLaMoyenne(int tab[], int taille, double moyenne)
{
    for (int i = 0; i < taille; i++)
    {
        if (tab[i] < moyenne)
        {
            std::cout << tab[i] << " | ";
        }
    }
    std::cout << "\n";
}

void egalLaMoyenne(int tab[], int taille, double moyenne)
{
    for (int i = 0; i < taille; i++)
    {
        if (tab[i] == moyenne)
        {
            std::cout << tab[i] << " | ";
        }
    }
    std::cout << "\n";
}

int chercheValeur(int tab[], int taille, int valeur)
{
    for (int i = 0; i < taille; i++)
    {
        if (tab[i] == valeur)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    const int TAILLE = 7;
    int nombres[TAILLE];
    double somme = 0;
    int compteurPair = 0;

    std::cout << "Saisissez 7 nombres \n";

    for (int i = 0; i < TAILLE; i++)
    {
        std::cout << "nombre numero " << i + 1 << " : ";
        std::cin >> nombres[i];
        somme += nombres[i];
    }

    double moyenne = somme / TAILLE;
    int max = nombres[0];
    for (int i = 1; i < TAILLE; i++)
    {
        if (nombres[i] > max)
        {
            max = nombres[i];
        }
    }

    int min = nombres[0];

    for (int i = 1; i < TAILLE; i++)
    {
        if (nombres[i] < min)
        {
            min = nombres[i];
        }
    }

    for (int i = 0; i < TAILLE; i++)
    {
        if (nombres[i] % 2 == 0)
        {
            compteurPair++;
        }
    }

    std::cout << "la moyenne = " << moyenne << "\n";
    std::cout << "le maximum = " << max << "\n";
    std::cout << "le minimum = " << min << "\n";
    std::cout << "le nombre de pair = " << compteurPair << "\n";
    std::cout << "les nombres au dessus de la moyenne : \n";
    notePlusLaMoyenne(nombres, TAILLE, moyenne);
    std::cout << "les nombres sous la moyenne : \n";
    noteSousLaMoyenne(nombres, TAILLE, moyenne);
    std::cout << "les nombres egal a la moyenne : \n";
    egalLaMoyenne(nombres, TAILLE, moyenne);
    int valeur;
    std::cout << "rechercher une valeur : ";
    std::cin >> valeur;
    std::cout << "valeur rechercher (réponse -1 si pas présente): " << chercheValeur(nombres, TAILLE, valeur) << "\n";
    return 0;
}

// Écris un programme qui :

// Déclare const int TAILLE = 7;
// Déclare un tableau int nombres[TAILLE];
// Demande à l’utilisateur de saisir les 7 entiers (via une boucle).
// Affiche :
// La somme de tous les nombres.
// La moyenne (en double).
// Le plus grand nombre.
// Le plus petit nombre.
// Le nombre de valeurs paires (indice : rappelle-toi % 2).

// Contraintes :

// Pas de bibliothèques supplémentaires (<iostream> suffit).
// Utilise une boucle for pour la saisie et une (ou plusieurs) pour les calculs.
// Tu peux faire les calculs au fur et à mesure de la saisie (dans la même boucle), ou en deux temps (saisie dans une boucle, calcul dans une autre). Les deux sont valides — à toi de voir ce qui te paraît plus clair.
// Fais attention à la division entière pour la moyenne (rappel Leçon 3).