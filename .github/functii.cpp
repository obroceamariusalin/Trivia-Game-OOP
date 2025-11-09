#include "functii.h"
#include <limits>

using namespace std;

vector<intrebare> citire_intrebari(const string& nume_fisier)
{
    vector<intrebare> intrebari;
    ifstream fisier(nume_fisier);
    if (!fisier.is_open()) {
        cerr << "Eroare la deschiderea fisierului: " << nume_fisier << endl;
        return intrebari;
    }

    intrebare q;
    string linie;
    
    while(getline(fisier, q.text_intrebare)&&
          getline(fisier, q.optiune_A) &&
          getline(fisier, q.optiune_B) &&
          getline(fisier, q.optiune_C) &&
          getline(fisier, linie))
          {
            if (!linie.empty()) {
                q.raspuns_corect = toupper(static_cast<unsigned char>(linie[0]));
            } else {
                    q.raspuns_corect = ' ';
                }
                intrebari.push_back(q);
            }
            fisier.close();
            return intrebari;
          
}

void joaca_intrebari(const vector<intrebare>& intrebari) 
{
    if (intrebari.empty()) {
        cout << "Nu exista intrebari disponibile." << endl;
        return;
    }
    
    int scor = 0;
    char raspuns_jucator;

    cout << "--- A inceput jocul Trivia! ---" << endl;

    for(const auto& q : intrebari) {
        cout<< "Intrebare: " << q.text_intrebare << endl;
        cout<< "A. " << q.optiune_A << endl;
        cout<< "B. " << q.optiune_B << endl;
        cout<< "C. " << q.optiune_C << endl;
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
            cout << "Raspuns gresit! Raspunsul corect era: " << "\n\n" << q.raspuns_corect << endl;
        }
    }

    cout << "--- Jocul de Trivia s-a incheiat! ---" << endl;
    cout << "Scorul tau final este: " << scor << " din " << intrebari.size() << endl;
}