#include <iostream>
#include <string>

struct Produit
{
    std::string nom;
    double prix;
    int quantite;
};

double valeurStock(const Produit tab[], int taille)
{
    double result = 0;
    for (int i = 0; i < taille; i++)
    {
        result += (tab[i].prix * tab[i].quantite);
    }
    return result;
}

void afficherStock(const Produit tab[], int taille)
{
    for (int i = 0; i < taille; i++)
    {
        std::cout << "Nom : " << tab[i].nom << "\n";
        std::cout << "Prix : " << tab[i].prix << " euro \n";
        std::cout << "Quantite : " << tab[i].quantite << "\n";
        std::cout << "\n";
    }
}

void augmenterPrix(Produit &p, double taux)
{
    p.prix += p.prix * taux / 100;
}

void appliquerRemise(Produit *p, double pourcentage)
{
    if (p == nullptr)
        return;
    p->prix -= p->prix * pourcentage / 100;
}

int main()
{
    const int maxTaille = 3;
    Produit stock[maxTaille] = {
        {"Pain", 2.5, 50},
        {"Lait", 1.2, 30},
        {"Sucre", 3.0, 20}};

    Produit p = {"Lait", 1.2, 30};
    Produit *ptr = &p;
    // ou Produit* ptr = new Produit{"Lait", 1.2, 30};

    Produit *p2 = new Produit{"Sucre", 3.0, 20};

    std::cout << "Nom : " << ptr->nom << "\n";
    std::cout << "Prix : " << ptr->prix << "\n";
    std::cout << "quantite : " << ptr->quantite << "\n";
    std::cout << "\n";
    std::cout << "Nom : " << p2->nom << "\n";
    std::cout << "Prix : " << p2->prix << "\n";
    std::cout << "quantite : " << p2->quantite << "\n";

    appliquerRemise(ptr, 20);
    appliquerRemise(p2, 20);
    std::cout << "Prix apres remise : " << ptr->prix << " euro\n";
    std::cout << "Prix apres remise : " << p2->prix << " euro\n";
    // std::cout << "Valeur stock : " << valeurStock(stock, maxTaille) << " euro \n";
    // std::cout << "\n";
    // std::cout << "Liste produit :\n ";
    // afficherStock(stock, maxTaille);
    // augmenterPrix(stock[0], 10);
    // std::cout << "Apres augmentation :\n";
    // afficherStock(stock, maxTaille);
    // std::cout << "Nouvelle valeur stock : " << valeurStock(stock, maxTaille) << " euro\n";

    // à faire si on a fait new manuellement
    delete p2;
    p2 = nullptr;
    return 0;
}