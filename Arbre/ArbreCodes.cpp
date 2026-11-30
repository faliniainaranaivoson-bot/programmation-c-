#include <iostream>
#include "ArbreCodes.h"

ArbreCodes::ArbreCodes() : m_fin_de_code(false)
{
    for (int i = 0; i < 10; i++)
    {
        m_fils[i] = nullptr;
    }
}

void ArbreCodes::ajouter(const std::string &autre)
{
    if (autre.empty())
    {
        m_fin_de_code = true;
        return;
    }
    else
    {
        int indice = autre[0] - '0';
        if (m_fils[indice] == nullptr)
        {
            m_fils[indice] = new ArbreCodes();
        }
        m_fils[indice]->ajouter(autre.substr(1));
    }
}

bool ArbreCodes::contient(const std::string &autre) const
{
    if (autre.empty())
    {
        return m_fin_de_code;
    }
    else
    {
        int indice = autre[0] - '0';
        if (m_fils[indice] == nullptr)
        {
            return false;
        }
        return m_fils[indice]->contient(autre.substr(1));
    }
}

int ArbreCodes::nb_codes() const
{
    int total = 0;
    if (m_fin_de_code == true)
    {
        total = 1;
    }
    for (int i = 0; i < 10; i++)
    {
        if (m_fils[i] != nullptr)
        {
            total += m_fils[i]->nb_codes();
        }
    }
    return total;
}

void ArbreCodes::lister(const std::string &prefixe) const
{
    if (m_fin_de_code == true)
    {
        std::cout << prefixe << "\n";
    }
    for (int i = 0; i < 10; i++)
    {
        if (m_fils[i] != nullptr)
        {
            m_fils[i]->lister(prefixe + char('0' + i));
        }
    }
}

ArbreCodes::~ArbreCodes()
{
    for (int i = 0; i < 10; i++)
    {
        delete m_fils[i];
    }
}