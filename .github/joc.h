#ifndef JOC_H
#define JOC_H

#include <vector>
#include "Intrebare.h"
using namespace std;

class Joc {
private:
    vector<Intrebare*> intrebariSelectate;
    int scor;
    int vieti;
    bool esteSupravietuire;

public:
    Joc();
    void setIntrebari(const vector<Intrebare*>& lista);
    void setModSupravietuire(bool activ);
    void incepe();
    int getScor() const;
};

#endif
