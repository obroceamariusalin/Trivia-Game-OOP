#ifndef GAME_H
#define GAME_H

#include <vector>
#include "Question.h"
using namespace std;

class Game {
private:
    vector<Question*> intrebariSelectate;
    int scor;
    int vieti;
    bool esteSupravietuire;

public:
    Game();
    void setIntrebari(const vector<Question*>& lista);
    void setModSupravietuire(bool activ);
    void incepe();
    int getScor() const;
};

#endif
