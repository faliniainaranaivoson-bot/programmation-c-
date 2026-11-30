#ifndef CARNET_H
#define CARNET_H
#include <iostream>
// #include "Curseur.h" // c'est quoi la difference avec la declaration anticipé

class Curseur;

class Carnet
{
    friend class Curseur;

private:
    class Contact
    {
    public:
        std::string m_nom;
        std::string m_telephone;
        Contact *m_suivant;
        Contact(const std::string &nom, const std::string &telephone, Contact *suivant);
        void afficher() const;
    };
    Contact *m_premier;
    int m_nombre;

public:
    void ajouter(const std::string &nom, const std::string &telephone);
    // void ajouter(std::string &nom, std::string &telephone);
    Carnet();
    int combien() const;
    void afficher(int position) const;
    void viderTout();
    ~Carnet();
    Curseur obtenirCurseur() const;
};

#endif