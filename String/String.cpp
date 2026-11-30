#include <iostream>
#include <string>

int nombreDeMot(std::string &phrase)
{
    if (phrase.empty())
    {
        return 0;
    }
    int count = 1;
    for (int i = 0; i < phrase.length(); i++)
    {
        if (phrase[i] == ' ')
        {
            count++;
        }
    }

    return count;
}

int nombreDeVoyelle(const std::string &phrase)
{
    if (phrase.empty())
    {
        return 0;
    }
    int nbVoyelles = 0;
    for (int i = 0; i < phrase.length(); i++)
    {
        char c = phrase[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y' || c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' || c == 'Y')
        {
            nbVoyelles++;
        }
    }
    return nbVoyelles;
}

int nombreDeConsonne(const std::string &phrase)
{
    int count = 0;
    for (int i = 0; i < phrase.length(); i++)
    {
        char c = phrase[i];
        // Est-ce une lettre ?
        bool estLettre = (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
        // Est-ce une voyelle ?
        bool estVoyelle = (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y' || c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' || c == 'Y');
        if (estLettre && !estVoyelle)
        {
            count++;
        }
    }
    return count;
}

// int nombreDeConsonne(std::string &phrase)
// {
//     if (phrase.empty())
//     {
//         return 0;
//     }
//     return phrase.length() - nombreDeVoyelle(phrase) - nombreDeMot(phrase) + 1;
// }

std::string majuscule(std::string phrase)
{
    for (int i = 0; i < phrase.length(); i++)
    {
        if (phrase[i] >= 'a' && phrase[i] <= 'z')
        {
            phrase[i] = phrase[i] - 32; // on soustrait 32
        }
    }
    return phrase;
}

std::string minuscule(std::string phrase)
{
    for (int i = 0; i < phrase.length(); i++)
    {
        if (phrase[i] >= 'A' && phrase[i] <= 'Z')
        {
            phrase[i] = phrase[i] + 32; // on soustrait 32
        }
    }
    return phrase;
}

std::string inverse(const std::string &phrase)
{
    std::string result;
    for (int i = 0; i < phrase.length(); i++)
    {
        result.push_back(phrase[phrase.length() - i - 1]);
    }
    return result;
}

bool estPalindrome(const std::string &phrase)
{
    return phrase == inverse(phrase);
}

int main()
{
    std::string phrase;
    std::cout << "entrer une phrase : ";
    std::getline(std::cin, phrase);
    std::cout << "Longueur : " << phrase.length() << "\n";
    std::cout << "Nombre de mot : " << nombreDeMot(phrase) << "\n";
    std::cout << "Nombre de Voyelle : " << nombreDeVoyelle(phrase) << "\n";
    std::cout << "Nombre de Consonne : " << nombreDeConsonne(phrase) << "\n";
    std::cout << "Phrase en majuscule : " << majuscule(phrase) << "\n";
    std::cout << "Phrase en Minuscule : " << minuscule(phrase) << "\n";
    std::cout << "Phrase en Minuscule : " << inverse(phrase) << "\n";
    std::cout << "La phrase est elle Palindrome : " << (estPalindrome(phrase) == true ? "Oui" : "Non") << "\n";
    return 0;
}