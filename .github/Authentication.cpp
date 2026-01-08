#include "Authentication.h"
#include <iostream>
using namespace std;

bool Authentication::loginAdmin() {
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
