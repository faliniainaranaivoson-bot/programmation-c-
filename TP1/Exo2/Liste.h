#ifndef LISTE_H
#define LISTE_H

class liste
{
private:
    class liste_item
    {
    public:
        int m_valeur;
        liste_item *m_suivant;
        liste_item(int valeur, liste_item *suivant);
    };
    liste_item *m_tete;
    int m_taille;
    int m_version;

public:
    liste();  // constructeur
    ~liste(); // destructeur
    void add(int valeur);
    int size() const;
    int get(int i) const;
    void clear();

    friend class liste_it;
};

#endif