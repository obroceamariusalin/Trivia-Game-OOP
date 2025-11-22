#ifndef JOC_H
#define JOC_H

#include <vector>
#include "Intrebare.h"
using namespace std;

class Joc {
private:
    vector<Intrebare*> intrebariSelectate;
    int scor;

public:
    Joc();
    void setIntrebari(const vector<Intrebare*>& lista);
    void incepe();
    int getScor() const;
};

#endif
