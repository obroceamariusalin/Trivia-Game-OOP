#include "IntrebareText.h"
#include <iostream>
#include <algorithm>
using namespace std;

IntrebareText::IntrebareText() {}

IntrebareText::IntrebareText(string e, string cat, string dif, string r)
    : Intrebare(e, cat, dif), raspunsCorect(r) {}

void IntrebareText::afiseaza() {
    cout << enunt << "\nRaspuns: ";
}

bool IntrebareText::verificaRaspuns(string r) {
    transform(r.begin(), r.end(), r.begin(), ::tolower);
    string aux = raspunsCorect;
    transform(aux.begin(), aux.end(), aux.begin(), ::tolower);
    return r == aux;
}

string IntrebareText::serializeaza() {
    return "TEXT\n" + enunt + "\n" + categorie + "\n" + dificultate + "\n" + raspunsCorect + "\n";
}
