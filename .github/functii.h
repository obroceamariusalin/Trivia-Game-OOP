#pragma once

#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <cctype>

using namespace std;

struct intrebare {
    string text_intrebare;
    string optiune_A;
    string optiune_B;
    string optiune_C;
    char raspuns_corect;
};

vector<intrebare> citire_intrebari(const string& nume_fisier);

void joaca_intrebari(const vector<intrebare>& intrebari);