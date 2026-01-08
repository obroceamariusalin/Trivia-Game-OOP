#include "TextQuestion.h"
#include <iostream>
#include <algorithm>
using namespace std;

TextQuestion::TextQuestion() {}

TextQuestion::TextQuestion(string e, string cat, string dif, string r)
    : Question(e, cat, dif), raspunsCorect(r) {}

void TextQuestion::afiseaza() {
    cout << enunt << endl;
}

bool TextQuestion::verificaRaspuns(string r) {
    transform(r.begin(), r.end(), r.begin(), ::tolower);
    string aux = raspunsCorect;
    transform(aux.begin(), aux.end(), aux.begin(), ::tolower);
    return r == aux;
}

string TextQuestion::serializeaza() {
    return "TEXT\n" + enunt + "\n" + categorie + "\n" + dificultate + "\n" + raspunsCorect + "\n";
}
