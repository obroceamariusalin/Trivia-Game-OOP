#include "QuestionManager.h"


QuestionManager::~QuestionManager() {
for (int i = 0; i < lista.size(); i++) delete lista[i];
}


void QuestionManager::incarca(string fisier) {
ifstream fin(fisier);
if (!fin.is_open()) return;


string tip;
while (fin >> tip) {
fin.ignore();


if (tip == "MULTI") {
string e, c, d, A, B, C, D;
char x;
getline(fin, e);
getline(fin, c);
getline(fin, d);
getline(fin, A);
getline(fin, B);
getline(fin, C);
getline(fin, D);
fin >> x; fin.ignore();
lista.push_back(new MultipleChoiceQuestion(e, c, d, A, B, C, D, x));
}
else if (tip == "TEXT") {
string e, c, d, r;
getline(fin, e);
getline(fin, c);
getline(fin, d);
getline(fin, r);
lista.push_back(new TextQuestion(e, c, d, r));
}
}
fin.close();
}



void QuestionManager::salveaza(string fisier) {
ofstream fout(fisier);
for (int i = 0; i < lista.size(); i++) {
fout << lista[i]->serializeaza();
}
fout.close();
}


void QuestionManager::adaugaIntrebare(Question* q) {
lista.push_back(q);
}


void QuestionManager::stergeIntrebare(int index) {
if (index >= 0 && index < lista.size()) {
delete lista[index];
lista.erase(lista.begin() + index);
}
}