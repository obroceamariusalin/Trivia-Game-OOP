#include "functii.h"
using namespace std;

int main() {
    
    vector<intrebare> intrebari = citire_intrebari("input.txt");
    joaca_intrebari(intrebari);
    
    return 0;
}