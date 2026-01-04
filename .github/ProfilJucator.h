#ifndef PROFILJUCATOR_H
#define PROFILJUCATOR_H

#include <string>
#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

class ProfilJucator {
private:
    string nume;
    int xpTotal;     
    int meciuriJucate;
    int nivel;

    void calculeazaNivel(); 

public:
    ProfilJucator(string n); 

    void adaugaExperienta(int puncteNoi); 
    void afiseazaStats(); 
    void salveaza(); 
    
    int getNivel() const { return nivel; }
};

#endif