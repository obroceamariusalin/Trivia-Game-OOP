#include "managerintrebari.h"


ManagerIntrebari::~ManagerIntrebari() {
for (int i = 0; i < lista.size(); i++) delete lista[i];
}


void ManagerIntrebari::incarca(string fisier) {
ifstream fin(fisier);
if (!fin.is_open()) return;


string tip;
while (fin >> tip) {
fin.ignore();


if (tip == "MULTIPLA") {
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
lista.push_back(new IntrebareMultipla(e, c, d, A, B, C, D, x));
}
else if (tip == "TEXT") {
string e, c, d, r;
getline(fin, e);
getline(fin, c);
getline(fin, d);
getline(fin, r);
lista.push_back(new IntrebareText(e, c, d, r));
}
}
fin.close();
}



void ManagerIntrebari::salveaza(string fisier) {
ofstream fout(fisier);
for (int i = 0; i < lista.size(); i++) {
fout << lista[i]->serializeaza();
}
fout.close();
}


void ManagerIntrebari::adaugaIntrebare(Intrebare* q) {
lista.push_back(q);
}


void ManagerIntrebari::stergeIntrebare(int index) {
if (index >= 0 && index < lista.size()) {
delete lista[index];
lista.erase(lista.begin() + index);
}
}