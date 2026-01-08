#include "Game.h"
#include <iostream>
#include <string>
#include <limits>
#include <algorithm> 
#include <random>    
#include <chrono>    
using namespace std;

Game::Game() {
    scor = 0;
    vieti = 3;
    esteSupravietuire = false;
}

void Game::setIntrebari(const vector<Question*>& lista) {
    intrebariSelectate = lista;
    unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();
    shuffle(intrebariSelectate.begin(), intrebariSelectate.end(), default_random_engine(seed));
} 

void Game::setModSupravietuire(bool activ) {
    esteSupravietuire = activ;
}


void Game::incepe() {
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


int Game::getScor() const {
    return scor;
}
