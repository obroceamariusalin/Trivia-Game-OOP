#include "Intrebare.h"


Intrebare::Intrebare() {}
Intrebare::Intrebare(string e, string c, string d) : enunt(e), categorie(c), dificultate(d) {}
Intrebare::~Intrebare() {}


string Intrebare::getCategorie() { return categorie; }
string Intrebare::getDificultate() { return dificultate; }