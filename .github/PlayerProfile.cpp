#include "PlayerProfile.h"
#include <sstream>

PlayerProfile::PlayerProfile(string n) {
    nume = n;
    xpTotal = 0;
    meciuriJucate = 0;
    nivel = 1;


    ifstream fin("jucatori.txt");
    string tempNume;
    int tempXp, tempMeciuri;
    
    while (fin >> tempNume >> tempXp >> tempMeciuri) {
        if (tempNume == nume) {
            xpTotal = tempXp;
            meciuriJucate = tempMeciuri;
            calculeazaNivel();
            break;
        }
    }
    fin.close();
}

void PlayerProfile::calculeazaNivel() {
    nivel = 1 + (xpTotal / 100);
}

void PlayerProfile::adaugaExperienta(int puncteNoi) {
    int nivelVechi = nivel;
    xpTotal += puncteNoi;
    meciuriJucate++;
    calculeazaNivel();

    if (nivel > nivelVechi) {
        cout << "\n*** LEVEL UP! Ai ajuns la Nivelul " << nivel << "! ***\n";
    }
}

void PlayerProfile::afiseazaStats() {
    cout << "\n==============================\n";
    cout << "PROFIL JUCATOR: " << nume << endl;
    cout << "Nivel: " << nivel << endl;
    cout << "XP Total: " << xpTotal << " (Urmatorul nivel la " << (nivel * 100) << " XP)" << endl;
    cout << "Meciuri Jucate: " << meciuriJucate << endl;
    cout << "==============================\n";
}

void PlayerProfile::salveaza() {
    vector<string> date;
    ifstream fin("jucatori.txt");
    string linie;
    bool jucatorGasit = false;

    
    string tempNume;
    int x, m;
    while (fin >> tempNume >> x >> m) {
        if (tempNume == nume) {
            stringstream ss;
            ss << nume << " " << xpTotal << " " << meciuriJucate;
            date.push_back(ss.str());
            jucatorGasit = true;
        } else {
           
            stringstream ss;
            ss << tempNume << " " << x << " " << m;
            date.push_back(ss.str());
        }
    }
    fin.close();

    
    if (!jucatorGasit) {
        stringstream ss;
        ss << nume << " " << xpTotal << " " << meciuriJucate;
        date.push_back(ss.str());
    }

    
    ofstream fout("jucatori.txt");
    for (const auto& l : date) {
        fout << l << endl;
    }
    fout.close();
}