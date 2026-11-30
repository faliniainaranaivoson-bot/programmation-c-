#ifndef PAIRE_H
#define PAIRE_H
#include <iostream>

template <typename T>
class Paire
{
private:
    T m_premier;
    T m_second;

public:
    Paire(T premier, T second);
    ~Paire();
    T premier() const;
    T second() const;
    void echanger();
};

template <typename T>
Paire<T>::Paire(T premier, T second)
    : m_premier(premier), m_second(second) {};

template <typename T>
Paire<T>::~Paire() {
};

template <typename T>
T Paire<T>::premier() const
{
    return m_premier;
};

template <typename T>
T Paire<T>::second() const
{
    return m_second;
};

template <typename T>
void Paire<T>::echanger()
{
    T temp = m_premier;
    m_premier = m_second;
    m_second = temp;
};

#endif