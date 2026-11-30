#ifndef TABLEAU_H
#define TABLEAU_H

class Tableau
{
private:
    int *m_donnees;
    int m_taille;

public:
    Tableau(int taille);
    Tableau(const Tableau &autre);
    Tableau &operator=(const Tableau &autre);
    ~Tableau();
    void set(int i, int valeur);
    int get(int i) const;
    int taille() const;
    static int nb_alloc;
    static int nb_destruct;
};
std::ostream &operator<<(std::ostream &flux, const Tableau &t);
#endif