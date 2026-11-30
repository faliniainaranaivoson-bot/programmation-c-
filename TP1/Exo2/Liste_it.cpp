#include <iostream>
#include "Liste_it.h"
#include "Liste.h"

liste_it::liste_it() : list(nullptr), cell(nullptr), m_version_save(0) {}
liste_it::liste_it(liste *liste, liste::liste_item *cell, int version_save) : list(liste), cell(cell), m_version_save(version_save) {}