#include "Autentificare.h"
#include <iostream>
using namespace std;

bool Autentificare::loginAdmin() {
    string user, pass;
    cout << "User: ";
    cin >> user;
    cout << "Parola: ";
    cin >> pass;

    if (user == "admin" && pass == "admin") {
        cout << "Logare reusita!\n";
        return true;
    }

    return false;
}
