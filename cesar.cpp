//
// Created by Sam on 02.12.2026.
//

#include "cesar.h"

#include <locale>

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

