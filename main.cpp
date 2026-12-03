/*
------------------------------------------------------------------------------
  File        : main.cpp
  Author(s)   : Sam Nait Abbou, Zarif Nour
  Date        : 2.12.2026

  Purpose     : encrypt a text file with the Caesar cipher,
                then decrypt it with the same key

  Note(s)     : only letters A-Z and a-z are shifted,
                input files contain no accented characters

  Compiler    : gcc
------------------------------------------------------------------------------
*/

#include <iostream>
#include <exception>
#include <cstdlib>
#include "cesar.h"

using namespace std;

int main()
{
    const string plain_name = "fichiers_txt/clair.txt";
    const string encrypted_name = "fichiers_txt/chiffre.txt";
    const string decrypted_name = "fichiers_txt/dechiffre.txt";
    const int key = 3;

    try
    {
        if (key == 0)
        {
            cout << "Clé nulle : aucun fichier de sortie produit."<< endl;
        }
        else
        {
            encryptFile(plain_name, encrypted_name, key);
            cout << "Texte chiffré enregistré dans chiffre.txt." << endl;
            decryptFile(encrypted_name, decrypted_name, key);
            cout << "Texte déchiffré enregistré dans dechiffre.txt." << endl;
        }
        

    }
    catch (const exception& error)
    {
        cerr << error.what() << endl;
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}