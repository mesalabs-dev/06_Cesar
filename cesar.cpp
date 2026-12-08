/*
------------------------------------------------------------------------------
  File        : cesar.cpp
  Author(s)   : Sam Nait Abbou, Zarif Nour
  Date        : 2.12.2026

  Purpose     : definitions of the Caesar cipher file encryption
                and decryption functions

  Note(s)     : only letters A-Z and a-z are shifted,
                decryption shifts to the left with the same key

  Compiler    : gcc
------------------------------------------------------------------------------
*/

#include "cesar.h"
#include <fstream>
#include <stdexcept>
#include <cctype>

using namespace std;

static char shiftLetter(const char l, const int key, const bool is_right)
{
    // check if the character is upper or lower
    if (isupper(l) || islower(l))
    {
        char base = isupper(l) ? 'A' :'a'; // Adding the proper base for the shifting

        // Check if we need to operate a letter shifting on the right (Encrypt) or on the left (Decrypt)
        if (is_right)
        {
            return static_cast<char>((l - base + key) % 26 + base); // Encrypt

        }else
        {
            return static_cast<char>((l - base  - key + 26)  % 26 + base); // Decrypt
        }

    }
    return l;
}

static bool cesarFile(const string& source_name, const string& dest_name, int key, bool is_right)
{
    // key validity check
    if (key < 0 || key > 25)
    {
        throw invalid_argument("La clé doit être comprise entre 0 et 25.");
    }
    // If the key is null, we stop, there is no encryption to perform
    if (key == 0)
    {
        return false;
    }

    // Open files and check for errors
    ifstream source_file(source_name); // source file
    if (!source_file)
    {
        throw runtime_error("Impossible d'ouvrir le fichier source.");
    }

    ofstream dest_file(dest_name); // destination
    if (!dest_file)
    {
        throw runtime_error("Impossible d'ouvrir le fichier destination.");
    }

    char c;
    while (source_file.get(c))
    {
        // Shift the letter on the right or on the left
        dest_file.put(shiftLetter(c,key,is_right));
    }

    return true;
}


bool encryptFile(const string& source_name, const string& dest_name, int key)
{
    return cesarFile(source_name,dest_name,key,true);
}

bool decryptFile(const string& source_name, const string& dest_name, int key)
{
    return cesarFile(source_name,dest_name,key,false);
}


