#include <iostream>

int main()
{
    std::string matiere;
    int nbNotes;
    double total = 0;
    double max;
    double min;
    int compteureMoyenne = 0;

    std::cout << "quel est la matiere : ";
    std::cin >> matiere;
    std::cout << "matiere : " << matiere << "\n";

    do
    {
        std::cout << "entrer le nombre de note (entre 1 et 20): ";
        std::cin >> nbNotes;
    } while (nbNotes > 20 || nbNotes < 1);

    std::cout << "entrer chaque note \n";

    for (int i = 1; i <= nbNotes; i++)
    {
        double note;
        do
        {
            std::cout << "Entrer la note : " << i << " : ";
            std::cin >> note;
        } while (note > 20 || note < 0);
        total = total + note;
        if (note >= 10)
        {
            compteureMoyenne++;
        }

        if (i == 1)
        {
            max = note;
            min = note;
        }

        else
        {
            if (note > max)
            {
                max = note;
            }
            if (note < min)
            {
                min = note;
            }
        }
    }

    double moyenne = total / nbNotes;

    if (moyenne < 0 || moyenne > 20)
    {
        std::cout << "note invalide. \n";
    }
    else if (moyenne < 10)
    {
        std::cout << "ajournee. \n";
    }
    else if (moyenne < 12)
    {
        std::cout << "Admis sans mention. \n";
    }
    else if (moyenne < 14)
    {
        std::cout << "Mention Assez bien. \n";
    }
    else if (moyenne < 16)
    {
        std::cout << "Mention bien. \n";
    }
    else
    {
        std::cout << "Mention très bien. \n";
        if (moyenne >= 20)
        {
            std::cout << "Felicitations de la part des jury! \n";
        }
    }
    std::cout << "la moyenne : " << total / nbNotes << "\n";
    std::cout << "la note maximale : " << max << "\n";
    std::cout << "la note minimale : " << min << "\n";
    std::cout << "nombre de note au dessus de 10 : " << compteureMoyenne << "\n";

    return 0;
}

// Exo 1
// std::cout << "Bonjour Nexus" << "\n";
// std::cout << "Je commence c++" << "\n";
// std::cout << "Premier programme réussi";

// Exo 2
// std::string name = "Faliniaina";
// int age = 21;
// double taille = 1.75;
// char initiale = 'R';
// bool isStudent = true;
// const double PI = 3.14159;

// Exo3
// std::cin >> note1;
// std::cout << "Entrez la deuxième note : ";
// std::cin >> note2;
// std::cout << "Entrez la troisième note : ";
// std::cin >> note3;

// std::cout << "Prenom: " << name << "\n";
// std::cout << "Age: " << age << "\n";
// std::cout << "Taille: " << taille << "\n";
// std::cout << "Initiale: " << initiale << "\n";
// std::cout << "Est etudiant: " << (isStudent ? "Oui" : "Non") << "\n";
// std::cout << "Valeur de PI: " << PI << "\n";
// age++;
// std::cout << "Nouvel age: " << age << "\n";

// Exo 4
// double note1, note2, note3;
// std::cout << "Entrez 3 notes : ";
// std::cin >> note1 >> note2 >> note3;

// const int NB_NOTES = 3;

// double somme = note1 + note2 + note3;
// double moyenne = somme / NB_NOTES;
// std::cout << "La somme des trois notes est : " << somme << "\n";
// std::cout << "La moyenne des trois notes est : " << moyenne << "\n";

// Exo 5
// double note_annuelle;
// std::cout << "entre votre moyenne annuelle : ";
// std::cin >> note_annuelle;
// if (note_annuelle < 0 || note_annuelle > 20)
// {
//     std::cout << "note invalide. \n";
// }
// else if (note_annuelle < 10)
// {
//     std::cout << "ajournee. \n";
// }
// else if (note_annuelle >= 10 && note_annuelle < 12)
// {
//     std::cout << "Admis sans mention. \n";
// }
// else if (note_annuelle >= 12 && note_annuelle < 14)
// {
//     std::cout << "Mention Assez bien. \n";
// }
// else if (note_annuelle >= 14 && note_annuelle < 16)
// {
//     std::cout << "Mention bien. \n";
// }
// else
// {
//     std::cout << "Mention très bien. \n";
//     if (note_annuelle == 20)
//     {
//         std::cout << "Felicitations de la part des jury! \n";
//     }

// }

// Exo 6
// int nombre;

// do {
//     std::cout << "Entre un nombre entre 1 et 20  : ";
//     std::cin >> nombre;
// } while (nombre < 1 || nombre > 20 );

// // std::cout << "Table de " << nombre <<"\n";

// // for (int i = 1; i <= 10 ; i++){
// //     std::cout << nombre << " x " << i << " = " << nombre * i << "\n";
// // }

// for (int i = 1; i <= nombre; i++){
//     std::cout << "\n";
//     std::cout << "Table de " << i <<"\n";
//     for (int j = 1; j <= 10; j++){
//         std::cout << i << " x " << j << " = " << i * j << "\n";
//     }

// }

// compilation and execution commands for Windows PowerShell
// Set-Location "D:\Poitiers\COO\C++ training\Leçon 1"
// g++ .\Main.cpp -o .\Main.exe
// if ($?) { .\Main.exe }