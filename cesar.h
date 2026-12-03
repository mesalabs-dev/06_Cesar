/*
------------------------------------------------------------------------------
  File        : cesar.h
  Author(s)   : Sam Nait Abbou, Zarif Nour
  Date        : 2.12.2026

  Purpose     : declarations of the Caesar cipher file encryption
                and decryption functions

  Note(s)     : -

  Compiler    : gcc
------------------------------------------------------------------------------
*/

#ifndef CESAR_H
#define CESAR_H

#include <string>
using namespace std;

void encryptFile(const string& source_name,const string& dest_name,int cle);
void decryptFile(const string& source_name, const string& dest_name, int key);
#endif //CESAR_H
