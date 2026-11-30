#include <iostream>
#include <string>

int calculSomme(int a, int b)
{
    return a + b;
}

void trierCroissant(int &a, int &b)
{
    if (a > b)
    {
        int temp = a;
        a = b;
        b = temp;
    }
}

int calculDifference(int a, int b)
{
    if (a < b)
    {
        return b - a;
    }
    return a - b;
}

int calculProduit(int a, int b)
{
    return a * b;
}

void saisirDeuxEntiers(int &a, int &b)
{
    std::cout << "Entre deux nombres : ";
    std::cin >> a >> b;
}

int main()
{
    int a, b;
    saisirDeuxEntiers(a, b);
    trierCroissant(a, b);
    std::cout << "Somme : " << calculSomme(a, b) << "\n";
    std::cout << "Différence : " << calculDifference(a, b) << "\n";
    std::cout << "Produit : " << calculProduit(a, b) << "\n";
    return 0;
}

// double Retenu_sociale(double salaire, int taux)
// {
//     return salaire * taux / 100;
// }

// double Impot(double salaire, int taux)
// {
//     return salaire * taux / 100;
// }

// double NetSalary(double salaire, int taux_social, int taux_impot)
// {
//     return salaire - Retenu_sociale(salaire, taux_social) - Impot(salaire, taux_impot);
// }

// std::string ClasseSalaire(double salaire)
// {
//     if (salaire < 500000)
//         return "Salaire Basse";
//     if (salaire < 2000000)
//         return "Salaire Moyenne";
//     else
//         return "Salaire Eleve";
// }

// double SaisirSalaire()
// {
//     double salaire;
//     do
//     {
//         std::cout << "Entrer votre salaire brut : ";
//         std::cin >> salaire;
//     } while (salaire < 0);
//     return salaire;
// }

// int main()
// {
//     const int tauxSocial = 10;
//     const int tauxImpot = 15;

//     double brut = SaisirSalaire();
//     double retenue = Retenu_sociale(brut, tauxSocial);
//     double impot = Impot(brut, tauxImpot);
//     double net = NetSalary(brut, tauxSocial, tauxImpot);

//     std::cout << "Salaire brut      : " << brut << " ariary \n";
//     std::cout << "Retenue sociale   : " << retenue << " ariary \n";
//     std::cout << "Impot             : " << impot << " ariary \n";
//     std::cout << "Salaire net       : " << net << " ariary \n";
//     // std::cout << "Salaire net       : " << std::to_string(net) << " ariary \n";
//     std::cout << "Classification    : " << ClasseSalaire(net) << "\n";

//     return 0;
// }

// Set-Location "D:\Poitiers\COO\C++ training\Fonction"
// g++ .\Main.cpp -o .\Main.exe
// if ($?) { .\Main.exe }