#ifndef CELL_H
#define CELL_H
#include <iostream>

class Cell
{

private:
    char m_lettre;

public:
    Cell();
    Cell(char l);
    friend std::ostream &operator<<(std::ostream &os, const Cell &c);
    char getLettre() const;
};

#endif