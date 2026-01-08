#ifndef MULTIPLECHOICEQUESTION_H
#define MULTIPLECHOICEQUESTION_H
#include "Question.h"


class MultipleChoiceQuestion : public Question {
string a, b, c, d;
char corect;


public:
MultipleChoiceQuestion();
MultipleChoiceQuestion(string e, string cat, string dif, string A, string B, string C, string D, char x);


void afiseaza() override;
bool verificaRaspuns(string r) override;
string serializeaza() override;
};


#endif