#ifndef QUESTION_MANAGER_H
#define QUESTION_MANAGER_H
#include <vector>
#include <fstream>
#include <iostream>
#include <algorithm>
#include "MultipleChoiceQuestion.h"
#include "TextQuestion.h"
#include <set>
using namespace std;


class QuestionManager {
public:
vector<Question*> lista;
vector<string> getCategoriiUnice() {
    set<string> categorii; 
    for (auto q : lista) {
        categorii.insert(q->getCategorie());
    }
    vector<string> rezultat(categorii.begin(), categorii.end());
    return rezultat;
}


~QuestionManager();


void incarca(string fisier);
void salveaza(string fisier);
const vector<Question*>& getLista() const { return lista; }

void adaugaIntrebare(Question* q);
void stergeIntrebare(int index);
};


#endif