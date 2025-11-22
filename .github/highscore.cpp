#include "highscore.h"
#include <fstream>
#include <iostream>
#include <algorithm>
using namespace std;

HighScore::HighScore() {
    incarca();
}

void HighScore::incarca() {
    scoruri.clear();
    ifstream f("highscore.txt");
    string nume;
    int scor;
    while (f >> nume >> scor) {
        scoruri.push_back({nume, scor});
    }
    f.close();
}

void HighScore::salveaza() {
    ofstream f("highscore.txt");
    for (auto& s : scoruri) {
        f << s.first << " " << s.second << "\n";
    }
    f.close();
}

void HighScore::adauga(const string& nume, int scor) {
    scoruri.push_back({nume, scor});
    sort(scoruri.begin(), scoruri.end(), [](auto a, auto b) {
        return a.second > b.second;
    });

    if (scoruri.size() > 10)
        scoruri.resize(10);

    salveaza();
}

void HighScore::afiseaza() {
    cout << "\n=== CLASAMENT TOP 10 ===\n";
    for (int i = 0; i < scoruri.size(); i++) {
        cout << i+1 << ". " << scoruri[i].first << " - " << scoruri[i].second << endl;
    }
}
