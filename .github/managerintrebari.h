#ifndef MANAGERINTREBARI_H
#define MANAGERINTREBARI_H
#include <vector>
#include <fstream>
#include <iostream>
#include <algorithm>
#include "intrebareMultipla.h"
#include "intrebareText.h"
#include <set>
using namespace std;


class ManagerIntrebari {
public:
vector<Intrebare*> lista;
vector<string> getCategoriiUnice() {
    set<string> categorii; 
    for (auto q : lista) {
        categorii.insert(q->getCategorie());
    }
    vector<string> rezultat(categorii.begin(), categorii.end());
    return rezultat;
}


~ManagerIntrebari();


void incarca(string fisier);
void salveaza(string fisier);
const vector<Intrebare*>& getLista() const { return lista; }

void adaugaIntrebare(Intrebare* q);
void stergeIntrebare(int index);
};


#endif