#include "functii.h"
#include <limits>

using namespace std;

void Intrebare::afiseazaIntrebarea() const {
    cout << "Intrebare: " << text_intrebare << endl;
    cout << "A. " << optiune_A << endl;
    cout << "B. " << optiune_B << endl;
    cout << "C. " << optiune_C << endl;
}

vector<Intrebare> citire_intrebari(const string& nume_fisier)
{
    vector<Intrebare> intrebari;
    ifstream fisier(nume_fisier);
    if (!fisier.is_open()) {
        cerr << "Eroare la deschiderea fisierului: " << nume_fisier << endl;
        return intrebari;
    }

    intrebare q;
    string linie;
    
    while(getline(fisier, q.setText())&&
          getline(fisier, q.setOptiuneaA()) &&
          getline(fisier, q.setOptiuneaB()) &&
          getline(fisier, q.setOptiuneaC()) &&
          getline(fisier, linie))
          {
            if (!linie.empty()) {
               q.SetRaspunsCorect(linie[0]);
            } else {
                    q.setRaspuns_corect(' ');
                }
                intrebari.push_back(q);
            }
            fisier.close();
            return intrebari;
          
}

void joaca_intrebari(const vector<Intrebare>& intrebari) 
{
    if (intrebari.empty()) {
        cout << "Nu exista intrebari disponibile." << endl;
        return;
    }
    
    int scor = 0;
    char raspuns_jucator;

    cout << "--- A inceput jocul Trivia! ---" << endl;

    for(const auto& q : intrebari) {
        q.afiseazaIntrebarea();
        cout<< "Introdu raspunsul tau (A, B, C): ";
        if(!(cin >> raspuns_jucator)) {
            cout << "Eroare la citire.Iesire din joc." << endl; 
            break;
        }

        raspuns_jucator = toupper(static_cast<unsigned char>(raspuns_jucator));
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (raspuns_jucator == q.raspuns_corect) {
            cout << "Raspuns corect!" << "\n\n";
            scor++;
        } else {
            cout << "Raspuns gresit! Raspunsul corect era: " << q.raspuns_corect << "\n\n"; }
    }

    cout << "--- Jocul de Trivia s-a incheiat! ---" << "\n\n" << endl;
    cout << "Scorul tau final este: " << scor << " din " << intrebari.size() << endl;
}