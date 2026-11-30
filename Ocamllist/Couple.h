#ifndef COUPLE_H
#define COUPLE_H

#endif

template <typename T, typename U>
class Couple
{
private:
    T premier;
    U second;

public:
    Couple(const T &t, const U &u);
    // ~Couple();
    T getPremier();
    T getSecond();
};

template <typename T, typename U>
Couple<T, U>::Couple(const T &t, const U &u) : premier(t), second(u)
{
}

template <typename T, typename U>
T Couple<T, U>::getPremier()
{
    return premier;
}

template <typename T, typename U>
T Couple<T, U>::getSecond()
{
    return second;
}
// Couple::~Couple()
// {
// }
