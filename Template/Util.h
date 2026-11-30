#ifndef UTIL_H
#define UTIL_H

template <typename T>
void echanger(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

template <typename T>
T plusGrand(T *tab, int taille)
{
    T max = tab[0];
    for (int i = 0; i < taille; i++)
    {
        if (tab[i] > max)
        {
            max = tab[i];
        }
    }
    return max;
}

#endif