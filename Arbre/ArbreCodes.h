#ifndef ARBRECODES_H
#define ARBRECODES_H
#include <iostream>

class ArbreCodes
{
private:
    ArbreCodes *m_fils[10];
    bool m_fin_de_code;

public:
    ArbreCodes();
    // ArbreCodes(const ArbreCodes &);
    // ArbreCodes &operator=(const ArbreCodes &);
    ~ArbreCodes();
    void ajouter(const std::string &);
    bool contient(const std::string &) const;
    int nb_codes() const;
    void lister(const std::string &prefixe = "") const;
};

#endif