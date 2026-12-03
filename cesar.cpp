//
// Created by Sam on 02.12.2026.
//

#include "cesar.h"
#include <fstream>
#include <stdexcept>
#include <cctype>

using namespace std;

char shiftLetter(char l, int key, bool isRight)
{
    // check if the character is upper or lower
    if (isupper(l) || islower(l))
    {
        char base = isupper(l) ? 'A' :'a'; // Adding the proper base for the shifting

        // Check if we need to operate a letter shifting on the right or on the left
        if (isRight)
        {
            return static_cast<char>((l - base + key) % 26 + base);

        }else
        {
            return static_cast<char>((l - base  - key + 26)  % 26 + base);
        }

    }
    return l;
}

void chiffrerFichier(const string& nomFichierSource, const string& nomFichierDestination, int cle){
    if (cle < 0 || cle > 25)
    {
        throw invalid_argument("La clé doit être comprise entre 0 et 25.");
    }
    // si la clé est nulle on sort
    if (cle == 0)
    {
        return;
    }

    ifstream fichierSource(nomFichierSource);
    if (!fichierSource)
    {
        throw runtime_error("Impossible d'ouvrir le fichier source.");
    }

    ofstream fichierDestination(nomFichierDestination);
    if (!fichierDestination)
    {
        throw runtime_error("Impossible d'ouvrir le fichier destination.");
    }
    char caractere;
    while (fichierSource.get(caractere))
    {
        // Le reste de la division par 26 permet de revenir à A ou a après Z ou z.
        if (caractere >= 'A' && caractere <= 'Z')
        {
            caractere = static_cast<char>('A' + (caractere - 'A' + cle) % 26);
        }
        else if (caractere >= 'a' && caractere <= 'z')
        {
            caractere = static_cast<char>('a' + (caractere - 'a' + cle) % 26);
        }
        fichierDestination.put(caractere);
    }
}


