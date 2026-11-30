#ifndef CURSEUR_H
#define CURSEUR_H
#include "Carnet.h"

class Curseur
{
private:
    const Carnet *m_carnet;
    Carnet::Contact *m_position;

public:
    Curseur();
    Curseur(Carnet *carnet, Carnet::Contact *position); // hesitation de mettre les parametres en const + & pour eviter une copie
    ~Curseur();

    bool encore() const;
    Carnet::Contact *suivant();
};

#endif