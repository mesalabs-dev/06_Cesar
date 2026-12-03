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
#include "cesar.h"

using namespace std;

int main()
{
    const string fichierClair = "fichiers_txt/clair.txt";
    const string fichierChiffre = "fichiers_txt/chiffre.txt";
    const int cle = 3;

    try
    {
        encryptFile(fichierClair, fichierChiffre, cle);

        if (cle == 0)
        {
            cout << "Clé nulle : aucun fichier de sortie produit." << endl;
            return 0;
        }

        cout << "Texte chiffré enregistré dans chiffre.txt." << endl;
    }
    catch (const exception& erreur)
    {
        cerr << erreur.what() << endl;
        return 1;
    }

    return EXIT_SUCCESS;
}
