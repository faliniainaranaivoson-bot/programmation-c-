#ifndef LISTE_IT_H
#define LISTE_IT_H
#include "Liste.h"

class liste_it
{
private:
    liste *list;
    liste::liste_item *cell; // identifier "liste_item" is undefined
    int m_version_save;

public:
    liste_it();
    liste_it(liste *liste, liste::liste_item *cell, int version_save);
    ~liste_it();
    bool hasNext() const;
    int next();
};

#endif