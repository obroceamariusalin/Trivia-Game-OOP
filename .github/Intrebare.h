#ifndef INTREBARE_H
#define INTREBARE_H
#include <string>
#include <iostream>
using namespace std;


class Intrebare {
protected:
string enunt;
string categorie;
string dificultate;


public:
Intrebare();
Intrebare(string e, string c, string d);
virtual ~Intrebare();


string getCategorie();
string getDificultate();


virtual void afiseaza() = 0;
virtual bool verificaRaspuns(string r) = 0;
virtual string serializeaza() = 0;
};


#endif