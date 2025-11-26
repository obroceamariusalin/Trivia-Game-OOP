#include "joc.h"
#include <iostream>
#include <string>
#include <limits>
#include <algorithm> 
#include <random>    
#include <chrono>    
using namespace std;

Joc::Joc() {
    scor = 0;
}

void Joc::setIntrebari(const vector<Intrebare*>& lista) {
    intrebariSelectate = lista;
    unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();
    shuffle(intrebariSelectate.begin(), intrebariSelectate.end(), std::default_random_engine(seed));
}

void Joc::incepe() {
    scor = 0;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (auto q : intrebariSelectate) {
        q->afiseaza();
        string raspuns;
        cout << "Introdu raspuns: ";
        if (!getline(cin, raspuns)) raspuns = "";
        if (q->verificaRaspuns(raspuns)) {
            cout << "Raspuns corect!" << endl;
            scor += stoi(q->getDificultate());
        } else {
            cout << "Raspuns gresit!" << endl;
        }
        cout << "--------------------------\n";
    }
}


int Joc::getScor() const {
    return scor;
}
