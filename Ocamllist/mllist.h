#ifndef MLLIST_H
#define MLLIST_H
#include <iostream>

// modèle: mllist
// type: mllist<T>

template <typename T>
class mllist
{
private:
    class it
    {
    private:
        const mllist<T> *m_position;

    public:
        it(const mllist<T> *position) : m_position(position) {};
        it &operator++();
        T operator*() const;
        bool operator!=(const it &autre) const;
        bool operator==(const it &autre) const;
    };
    T car;
    mllist *cdr;
    bool vide;

public:
    mllist();
    mllist(const T &c, mllist<T> *d = nullptr); // init à nullptr quand c'st pointeur
    mllist(const mllist<T> &autre);
    mllist<T> &operator=(const mllist &autre);
    mllist<T> operator+(const T &autre) const;
    mllist<T> operator+(const mllist &autre) const;
    mllist<T> operator-(const T &autre) const;
    bool contient(const T &) const;
    void afficher() const; // op<<
    mllist<T> unionAvec(const mllist<T> &autre) const;
    int taille() const
    {
        if (vide)
            return 0;

        const mllist<T> *courante = this;
        int count = 0;
        while (courante != nullptr && !courante->vide)
        {
            count++;
            courante = courante->cdr;
        }
        return count;
    };
    it begin() const;
    it end() const;
    ~mllist();
};

template <typename T>
mllist<T>::mllist(const T &c, mllist<T> *d) : car(c), cdr(d), vide(false) {}

template <typename T>
mllist<T>::mllist() : car(T()), cdr(nullptr), vide(true)
{
}

template <typename T>
mllist<T>::mllist(const mllist<T> &autre) : car(autre.car), cdr(nullptr), vide(autre.vide)
{
    if (autre.cdr != nullptr)
    {
        cdr = new mllist<T>(*autre.cdr); // vue que cdr est un pointeur vers un mllist, on alloue une nouvelle case mémoire pour cdr pour mettre autre.cdr
    }
}

template <typename T>
bool mllist<T>::contient(const T &autre) const
{
    if (vide)
        return false;
    const mllist<T> *courante = this;
    while (courante != nullptr && !courante->vide)
    {
        if (courante->car == autre)
        {
            return true;
        }
        courante = courante->cdr;
    }
    return false;
}

template <typename T>
mllist<T>::it &mllist<T>::it::operator++()
{
    m_position = m_position->cdr;
    if (m_position != nullptr && m_position->vide)
    {
        m_position = nullptr;
    }

    return *this;
}

template <typename T>
T mllist<T>::it::operator*() const
{
    return m_position->car; // je suis perdu sur cette partie
}

template <typename T>
bool mllist<T>::it::operator!=(const it &autre) const
{
    return m_position != autre.m_position;
}

template <typename T>
bool mllist<T>::it::operator==(const it &autre) const
{
    return m_position == autre.m_position;
}

template <typename T>
typename mllist<T>::it mllist<T>::begin() const
{
    return it(vide ? nullptr : this);
}

template <typename T>
typename mllist<T>::it mllist<T>::end() const
{
    return it(nullptr);
}

template <typename T>
mllist<T> &mllist<T>::operator=(const mllist<T> &autre)
{
    if (this != &autre)
    {
        delete cdr;
        car = autre.car;
        vide = autre.vide;
        if (autre.cdr == nullptr)
            cdr = nullptr;
        else
            cdr = new mllist<T>(*autre.cdr);
    }
    return *this;
}

template <typename T>
void mllist<T>::afficher() const
{
    if (vide)
    {
        std::cout << "[]\n";
        return;
    }
    const mllist<T> *courante = this;
    std::cout << "[";
    while (courante != nullptr && !courante->vide)
    {
        std::cout << courante->car;
        if (courante->cdr != nullptr && !courante->cdr->vide)
        {
            std::cout << ", ";
        }
        courante = courante->cdr;
    }
    std::cout << "]\n";
}

template <typename T>
std::ostream &operator<<(std::ostream &flux, const mllist<T> &t)
{
    if (t.vide)
    {
        flux << "[]";
        return flux;
    }
    flux << "[";
    const mllist<T> *courante = &t;
    while (courante != nullptr && !courante->vide)
    {
        flux << courante->car;
        if (courante->cdr != nullptr && !courante->cdr->vide)
        {
            flux << ", ";
        }
        courante = courante->cdr;
    }
    flux << "]";
    return flux;
}

template <typename T>
mllist<T> mllist<T>::operator+(const T &autre) const
{
    // mllist<T> *copie = new mllist<T>(*this);
    // mllist<T> result(autre, copie);
    // return result;
    return mllist<T>(autre, new mllist<T>(*this));
}

/////
template <typename T>
mllist<T> mllist<T>::operator-(const T &autre) const
{
    if (vide)
    {
        return mllist<T>();
    }

    if (car == autre)
    {
        return *cdr;
    }
    else
    {
        // gestion de mémoire

        // mllist<T> new_cdr = (*cdr) - autre;
        // mllist<T> *result = new mllist<T>(new_cdr);
        return mllist<T>(car, new mllist<T>((*cdr) - autre));
    }
}

template <typename T>
mllist<T> mllist<T>::operator+(const mllist &autre) const
{
    if (vide)
    {
        return autre;
    }
    else
    {
        //
        // mllist<T> new_cdr = (*cdr) + autre;
        // mllist<T> *result = new mllist<T>(new_cdr);
        // return mllist<T>(car, result);
        return mllist<T>(car, new mllist<T>((*cdr) + autre));
    }
}

template <typename T>
mllist<T> mllist<T>::unionAvec(const mllist &autre) const
{
    mllist<T> resultat = *this;
    const mllist<T> *courante = &autre;
    while (courante != nullptr && !courante->vide)
    {
        if (!resultat.contient(courante->car))
        {
            resultat = resultat + courante->car;
        }
        courante = courante->cdr;
    }
    // std::cout << "Adresse de 'this'  : " << this << "\n";
    // std::cout << "Adresse de 'resultat'   : " << &resultat << " (" << sizeof(resultat) << " octets)\n";
    // // std::cout << "Adresse de 'new_cdr'   : " << resultat << " (" << sizeof(*resultat) << " octets)\n";
    // std::cout << "Adresse de 'courante'   : " << courante << " (" << sizeof(courante) << " octets)\n";

    return resultat;
}

template <typename T>
mllist<T>::~mllist()
{
    delete cdr;
}

#endif

// for(it a = ml.begin(); a!=ml.end(), a++){
// T e =* a;
// cout << e;
// }

// class it{les operateurs}

// template <typename T>
// int mllist<T>::taille() const
// {
//     if (vide)
//         return 0;

//     const mllist<T> *courante = this;
//     int count = 0;
//     while (courante != nullptr && !courante->vide)
//     {
//         count++;
// courante = courante->cdr;
//     }
//     return count;
// }