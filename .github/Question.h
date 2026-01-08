#ifndef QUESTION_H
#define QUESTION_H
#include <string>
#include <iostream>
using namespace std;


class Question {
protected:
string enunt;
string categorie;
string dificultate;


public:
Question();
Question(string e, string c, string d);
virtual ~Question();


string getCategorie();
string getDificultate();


virtual void afiseaza() = 0;
virtual bool verificaRaspuns(string r) = 0;
virtual string serializeaza() = 0;
};


#endif