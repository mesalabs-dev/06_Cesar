/*
------------------------------------------------------------------------------
  Fichier     : main.cpp
  Auteur(s)   : Sam Nait Abbou, Zarif Nour
  Date        : 2.12.2026

  But         : chiffrer un fichier texte avec le chiffre de César
                puis le déchiffrer avec la même clé

  Remarque(s) : seules les lettres A-Z et a-z sont décalées,
                les fichiers d'entrée ne contiennent aucun caractère accentué

  Compilateur : gcc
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
        chiffrerFichier(fichierClair, fichierChiffre, cle);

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
