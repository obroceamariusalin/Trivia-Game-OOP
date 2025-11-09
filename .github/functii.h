#pragma once

#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <cctype>

using namespace std;

class Intrebare {
    public:
        string text_intrebare;
        string optiune_A;
        string optiune_B;
        string optiune_C;
        char raspuns_corect;

    public:
    Intrebare() : raspuns_corect(' ') {  }
    Intrebare(string text, string A, string B, string C, char raspuns) 
        : text_intrebare(text), optiune_A(A), optiune_B(B), optiune_C(C), raspuns_corect(raspuns) {  }
    void afiseazaIntrebarea() const;
    char getRaspunsCorect() const { 
        return raspuns_corect; 
    }
    string& setText() { return text_intrebare; }
    string& setOptiuneA() { return optiune_A; }
    string& setOptiuneB() { return optiune_B; }
    string& setOptiuneC() { return optiune_C; }
    void setRaspunsCorect(char r) { 
        raspuns_corect = toupper(r); 
    }
}

vector<Intrebare> citire_intrebari(const string& nume_fisier);

void joaca_intrebari(const vector<Intrebare>& intrebari);