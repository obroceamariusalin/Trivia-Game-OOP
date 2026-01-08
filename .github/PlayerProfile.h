#ifndef PLAYERPROFILE_H
#define PLAYERPROFILE_H

#include <string>
#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

class PlayerProfile {
private:
    string nume;
    int xpTotal;     
    int meciuriJucate;
    int nivel;

    void calculeazaNivel(); 

public:
    PlayerProfile(string n); 

    void adaugaExperienta(int puncteNoi); 
    void afiseazaStats(); 
    void salveaza(); 
    
    int getNivel() const { return nivel; }
};

#endif