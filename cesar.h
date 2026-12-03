//
// Created by Sam on 02.12.2026.
//

#ifndef CESAR_H
#define CESAR_H

#include <string>
using namespace std;

char shiftLetter(char l, int key, bool isRight);
void chiffrerFichier(const string& nomFichierSource,const string& nomFichierDestination,int cle);
#endif //INC_06_CESAR_CESAR_H
