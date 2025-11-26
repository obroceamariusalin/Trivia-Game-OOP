#include "meniu.h"
#include <iostream>
#include <limits>
using namespace std;

void Meniu::start() {
    Autentificare auth;
    HighScore hs; 

    while (true) {
        ManagerIntrebari manager;
        Joc joc;

        int opt;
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
            // Autentificare admin
            if (!auth.loginAdmin()) {
                cout << "Acces respins!\n";
                continue;
            }
            manager.incarca("intrebari.txt");
            int o;
            do {
                cout << "\n=== MENIU ADMIN ===\n";
                cout << "1. Adauga intrebare\n";
                cout << "2. Sterge intrebare\n";
                cout << "3. Afiseaza toate intrebarile\n";
                cout << "4. Inapoi\n";
                cout << "Optiune: ";
                cin >> o;

                if (o == 1) {
                    // --- ADĂUGARE ÎNTREBARE ---
                    int tip;
                    cout << "Tip intrebare (1 - Grila, 2 - Text): ";
                    cin >> tip;
                    cin.ignore(numeric_limits<streamsize>::max(), '\n'); 

                    string enunt, cat, dif;
                    cout << "Enunt: "; getline(cin, enunt);
                    cout << "Categorie: "; getline(cin, cat);
                    cout << "Dificultate (nr): "; getline(cin, dif);

                    if (tip == 1) {
                        string a, b, c, d;
                        char corect;
                        cout << "Varianta A: "; getline(cin, a);
                        cout << "Varianta B: "; getline(cin, b);
                        cout << "Varianta C: "; getline(cin, c);
                        cout << "Varianta D: "; getline(cin, d);
                        cout << "Raspuns corect (A/B/C/D): "; cin >> corect;
                        
                        
                        manager.adaugaIntrebare(new IntrebareMultipla(enunt, cat, dif, a, b, c, d, corect));
                    }
                    else if (tip == 2) {
                        string rasp;
                        cout << "Raspuns corect: "; getline(cin, rasp);
                        manager.adaugaIntrebare(new IntrebareText(enunt, cat, dif, rasp));
                    }

    
                    manager.salveaza("intrebari.txt");
                    cout << "Intrebare adaugata si salvata cu succes!\n";
                }
                else if (o == 2) {
                    // --- ȘTERGERE ÎNTREBARE ---
                    const auto& lista = manager.getLista();
                    if (lista.empty()) {
                        cout << "Nu exista intrebari de sters.\n";
                    } else {
                        cout << "\nLista intrebari:\n";
                        for (size_t i = 0; i < lista.size(); i++) {
                            cout << "[" << i + 1 << "] "; 
                            lista[i]->afiseaza(); 
                            cout << "---" << endl;
                        }

                        int indexStergere;
                        cout << "Introdu numarul intrebarii de sters (sau 0 pentru anulare): ";
                        cin >> indexStergere;

                        if (indexStergere > 0 && indexStergere <= lista.size()) {
                            manager.stergeIntrebare(indexStergere - 1);
                            manager.salveaza("intrebari.txt");
                            cout << "Intrebare stersa si fisier actualizat!\n";
                        } else {
                            cout << "Anulare stergere.\n";
                        }
                    }
                }
                else if (o == 3) {
                     const auto& lista = manager.getLista();
                     for(auto q : lista) {
                         q->afiseaza();
                         cout << "----------------\n";
                     }
                }

            } while (o != 4);
        }
        else if (opt == 3) {
            return;
        }
    } 
}
