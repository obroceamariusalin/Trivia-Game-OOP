#include "meniu.h"
#include <iostream>
#include <limits>
#include <algorithm>
#include <random>
#include <chrono>
#include <vector>
#include "ProfilJucator.h"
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
            ProfilJucator profil(numeUser); 
            profil.afiseazaStats(); 
            manager.incarca("intrebari.txt");
            vector<Intrebare*> listaDeJoc = manager.getLista(); 

            cout << "\n--- Alege Modul --- \n";
            cout << "1. Toate intrebarile\n";
            cout << "2. Numar limitat (ex: 5 intrebari)\n";
            cout << "3. Alege Categoria\n";
            cout << "4. Mod Supravietuire (3 Vieti)\n";
            int mod;
            cin >> mod;

            joc.setModSupravietuire(false); 

            if (mod == 2) {
                int nr;
                cout << "Cate intrebari vrei?: ";
                cin >> nr;

                unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();
                shuffle(listaDeJoc.begin(), listaDeJoc.end(), default_random_engine(seed));

                if (nr < listaDeJoc.size()) {
                    listaDeJoc.resize(nr);
                }
            }
            else if (mod == 3) {

                vector<string> categorii = manager.getCategoriiUnice();
                
                cout << "\nCategorii disponibile:\n";
                for (int i = 0; i < categorii.size(); i++) {
                    cout << i + 1 << ". " << categorii[i] << endl;
                }

                int index;
                cout << "Alege numarul categoriei: ";
                cin >> index;

                if (index > 0 && index <= categorii.size()) {
                    string categoriaAleasa = categorii[index - 1]; 

                    vector<Intrebare*> listaFiltrata;
                    for (auto q : listaDeJoc) {
                        if (q->getCategorie() == categoriaAleasa) {
                            listaFiltrata.push_back(q);
                        }
                    }
                    listaDeJoc = listaFiltrata; 
                } else {
                    cout << "Categorie invalida! Se vor juca toate intrebarile.\n";
                }
            }
            else if (mod == 4) {
                // === SUPRAVIEȚUIRE ===
                joc.setModSupravietuire(true);
            }

            joc.setIntrebari(listaDeJoc);
            joc.incepe();

            cout << "Scor final: " << joc.getScor() << endl;
            profil.adaugaExperienta(joc.getScor()); 
            profil.salveaza(); 
            profil.afiseazaStats();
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
