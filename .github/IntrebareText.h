#ifndef INTREBARE_TEXT_H
#define INTREBARE_TEXT_H
#include "Intrebare.h"
#include <algorithm>


class IntrebareText : public Intrebare {
string raspunsCorect;


public:
IntrebareText();
IntrebareText(string e, string cat, string dif, string r);


void afiseaza() override;
bool verificaRaspuns(string r) override;
string serializeaza() override;
};


#endif