#ifndef HIGHSCORE_H
#define HIGHSCORE_H

#include <vector>
#include <string>
using namespace std;

class HighScore {
private:
    vector<pair<string,int>> scoruri;
    void incarca();
    void salveaza();

public:
    HighScore();
    void adauga(const string& nume, int scor);
    void afiseaza();
};

#endif
