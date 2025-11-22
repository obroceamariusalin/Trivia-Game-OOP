#include "meniu.h"
#include <iostream>
#include <limits>
using namespace std;

void Meniu::start() {
    Autentificare auth;
    ManagerIntrebari manager;
    HighScore hs;
    Joc joc;

    int opt;
    while (true) {
        cout << "\n=== MENIU PRINCIPAL ===\n";
        cout << "0. Afiseaza clasament\n";
        cout << "1. Login utilizator\n";
        cout << "2. Login administrator\n";
        cout << "3. Iesire\n";
        cin >> opt;
        
        if (opt == 0) {    
            hs.afiseaza();
        }
        else
        if (opt == 1) {
            string numeUser;
            cout << "Introdu numele: ";
            cin >> numeUser;
            

            
            manager.incarca("intrebari.txt");
            joc.setIntrebari(manager.getLista());
            joc.incepe();

            cout << "Scor final: " << joc.getScor() << endl;
            hs.adauga(numeUser, joc.getScor());
        }
        else if (opt == 2) {
            if (!auth.loginAdmin()) {
                cout << "Acces respins!\n";
                continue;
            }

            int o;
            do {
                cout << "\n=== MENIU ADMIN ===\n";
                cout << "1. Adauga intrebare\n";
                cout << "2. Sterge intrebare\n";
                cout << "3. Afiseaza clasament\n";
                cout << "4. Inapoi\n";
                cin >> o;

                if (o == 1) {
                    // funcționalitatea adăugării întrebărilor nu este apelată aici
                    // deoarece ManagerIntrebari::adaugaIntrebare() fără parametri nu există.
                    cout << "Adaugare intrebare: functionalitatea nu este disponibila in acest build.\n";
                }
                else if (o == 2) {
                    // ManagerIntrebari::stergeIntrebare() fără parametri nu există, oferim un mesaj de rezervă
                    cout << "Stergere intrebare: functionalitatea nu este disponibila in acest build.\n";
                }
                else if (o == 3) hs.afiseaza();
            } while (o != 4);
        }
        else if (opt == 3) {
            return;
        }
    }
}
