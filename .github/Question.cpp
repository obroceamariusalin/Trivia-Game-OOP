#include "Question.h"


Question::Question() {}
Question::Question(string e, string c, string d) : enunt(e), categorie(c), dificultate(d) {}
Question::~Question() {}


string Question::getCategorie() { return categorie; }
string Question::getDificultate() { return dificultate; }