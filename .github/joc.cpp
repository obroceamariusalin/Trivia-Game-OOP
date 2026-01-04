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
    vieti = 3;
    esteSupravietuire = false;
}

void Joc::setIntrebari(const vector<Intrebare*>& lista) {
    // 1. Copiem lista primită în variabila clasei
    intrebariSelectate = lista;

    // 2. Generăm un număr aleatoriu bazat pe timp
    unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();

    // 3. Amestecăm lista internă
    shuffle(intrebariSelectate.begin(), intrebariSelectate.end(), default_random_engine(seed));
} 

void Joc::setModSupravietuire(bool activ) {
    esteSupravietuire = activ;
}


void Joc::incepe() {
    scor = 0;
    vieti = 3;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    
if(esteSupravietuire) {
    cout << "\n=== MOD SUPRAVIEȚUIRE START! (3 VIETI) ===\n";
} else {
    cout << "\n=== MOD CLASIC START ===\n";
}


    for (auto q : intrebariSelectate) {
        if (esteSupravietuire && vieti <= 0) {
            cout << "\n=== GAME OVER ===\n";
            cout << "Ai ramas fara vieti!\n";
            break; 
        }

        if (esteSupravietuire) {
             cout << "[Vieti: " << vieti << "] " << endl;
        }
        
        q->afiseaza();
        
        string raspuns;
        cout << "Introdu raspuns: ";
        if (!getline(cin, raspuns)) raspuns = "";
        
        if (q->verificaRaspuns(raspuns)) {
            cout << "Raspuns corect!" << endl;
            scor += stoi(q->getDificultate());
        } else {
            cout << "Raspuns gresit!";
            if (esteSupravietuire) {
                vieti--;
                cout << " Ai pierdut o viata.\n";
            }
            cout << endl;
        }
        cout << "--------------------------\n";
    }
}


int Joc::getScor() const {
    return scor;
}
