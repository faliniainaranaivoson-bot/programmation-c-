#include <iostream>
#include <string>
#include "Paire.h"

template <typename T>
Paire<T>::Paire(T premier, T second) : m_premier(premier), m_second(second)
{
}

template <typename T>
T Paire<T>::premier() const
{
    return m_premier;
}

template <typename T>
T Paire<T>::second() const
{
    return m_second;
}
