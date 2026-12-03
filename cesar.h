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

void encryptFile(const std::string& source_name,const std::string& dest_name,int key);
void decryptFile(const std::string& source_name, const std::string& dest_name, int key);
#endif //CESAR_H
