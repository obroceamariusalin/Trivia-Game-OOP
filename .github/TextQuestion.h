#ifndef TEXT_QUESTION_H
#define TEXT_QUESTION_H
#include "Question.h"
#include <algorithm>


class TextQuestion : public Question {
string raspunsCorect;


public:
TextQuestion();
TextQuestion(string e, string cat, string dif, string r);


void afiseaza() override;
bool verificaRaspuns(string r) override;
string serializeaza() override;
};


#endif