#include "MultipleChoiceQuestion.h"
#include <iostream>
#include <cctype>
using namespace std;

MultipleChoiceQuestion::MultipleChoiceQuestion() {}

MultipleChoiceQuestion::MultipleChoiceQuestion(string e, string cat, string dif,
                                     string A, string B, string C, string D, char x)
    : Question(e, cat, dif), a(A), b(B), c(C), d(D), corect(x) {}

void MultipleChoiceQuestion::afiseaza() {
    cout << enunt << "\nA) " << a << "\nB) " << b << "\nC) " << c << "\nD) " << d << "\n";
}

bool MultipleChoiceQuestion::verificaRaspuns(string r) {
    if (r.empty()) return false;
    char R = toupper(r[0]);
    return R == corect;
}

string MultipleChoiceQuestion::serializeaza() {
    string s = "MULTI\n" + enunt + "\n" + categorie + "\n" + dificultate + "\n"
               + a + "\n" + b + "\n" + c + "\n" + d + "\n" + corect + "\n";
    return s;
}
