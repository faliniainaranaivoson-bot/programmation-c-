#include <iostream>
#include <string>

void afficherMenu()
{
    std::cout << " === GESTION DES SALARIES === \n";
    std::cout << " 1. Ajouter un salarie \n";
    std::cout << " 2. Afficher la liste \n";
    std::cout << " 3. Afficher les statistiques (salaire min, max, moyen) \n";
    std::cout << " 4. Rechercher un salarie par nom \n";
    std::cout << " 5. Augmenter tous les salaires \n";
    std::cout << " 6. Quitter \n";
}

void ajouterSalarie(std::string noms[], double salaires[], int &nbSalaires)
{
    // for (int i = 0; i < nbSalaires; i++)
    // {
    std::cout << " Entrer le nom : ";
    std::cin >> noms[nbSalaires];
    std::cout << " Entrer le salaire : ";
    std::cin >> salaires[nbSalaires];
    // }
    nbSalaires++;
}

void afficherListe(std::string noms[], double salaires[], int nbSalaires)
{
    for (int i = 0; i < nbSalaires; i++)
    {
        std::cout << " Nom : " << noms[i] << " -- Salaire : " << salaires[i] << " ariary \n";
    }
}

void afficherStat(double salaires[], int nbSalaires)
{
    if (nbSalaires == 0)
    {
        std::cout << " Aucun salarie — pas de statistiques ";
    }
    double min = salaires[0];
    double max = salaires[0];
    double somme = 0;
    for (int i = 0; i < nbSalaires; i++)
    {
        if (min > salaires[i])
            min = salaires[i];
        if (max < salaires[i])
            max = salaires[i];
        somme += salaires[i];
    }

    std::cout << " Salaire minimum : " << min << " ariary \n";
    std::cout << " Salaire maximum : " << max << " ariary \n";
    double moyenne = somme / nbSalaires;
    std::cout << " Salaire moyen : " << moyenne << " ariary  \n";
}
int rechercherSalarie(std::string &nom, std::string noms[], int nbSalaires)
{
    for (int i = 0; i < nbSalaires; i++)
    {
        if (nom == noms[i])
        {
            return i;
        }
    }
    return -1;
}
void augmenterTous(double salaires[], int nbSalaries, double pourcentage)
{
    for (int i = 0; i < nbSalaries; i++)
    {
        salaires[i] += salaires[i] * (pourcentage / 100);
        std::cout << "nouveau salaire : " << salaires[i] << "\n";
    }
}

int main()
{
    const int MAX_SALARIES = 10;
    std::string noms[MAX_SALARIES]; // nom de chaque salarie
    double salaires[MAX_SALARIES];  // salaire brut de chaque salarie
    int nbSalaries = 0;

    int choix;
    do
    {
        std::cout << " \n ";
        afficherMenu();
        std::cout << " \n ";
        std::cout << " Choix : ";
        std::cin >> choix;

        if (choix == 1)
        {
            if (nbSalaries >= MAX_SALARIES)
            {
                std::cout << "Liste pleine. \n";
            }
            else
            {
                ajouterSalarie(noms, salaires, nbSalaries);
            }
        }

        else if (choix == 2)
        {
            afficherListe(noms, salaires, nbSalaries);
        }

        else if (choix == 3)
        {
            afficherStat(salaires, nbSalaries);
        }

        else if (choix == 4)
        {
            std::string nom;
            std::cout << "Rechercher un nom : ";
            std::cin >> nom;
            int r = rechercherSalarie(nom, noms, nbSalaries);
            if (r == -1)
            {
                std::cout << "Salarie non trouve \n";
            }
            else
            {
                std::cout << "La personne se trouve a la " << r + 1 << " Position \n";
                std::cout << "Son salaire est : " << salaires[r] << " ariary\n";
            }

            //
        }

        else if (choix == 5)
        {
            double taux;
            std::cout << "Pourcentage d'augmentation : ";
            std::cin >> taux;
            augmenterTous(salaires, nbSalaries, taux);
        }

        else if (choix == 6)
        {
            std::cout << "Au revoir !\n";
        }
        else
        {
            std::cout << "Choix invalide\n";
        }
    } while (choix != 6);

    return 0;
}