#ifndef INTREBAREMULTIPLA_H
#define INTREBAREMULTIPLA_H
#include "Intrebare.h"


class IntrebareMultipla : public Intrebare {
string a, b, c, d;
char corect;


public:
IntrebareMultipla();
IntrebareMultipla(string e, string cat, string dif, string A, string B, string C, string D, char x);


void afiseaza() override;
bool verificaRaspuns(string r) override;
string serializeaza() override;
};


#endif