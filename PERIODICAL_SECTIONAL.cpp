#ifndef PERIODICAL_H
#define PERIODICAL_H
#include <iostream>
#include <string>
using namespace std;

class Periodical {
private:
    int periodicalID;
    string title;
    string publisher;
    string fequency;
    

public:
    periodical(){
        periodicalID = 0;

    }

    periodical(int id, string t, string p, string f) {
        periodicalID = id;
        title = t;
        publisher = p;
        fequency = f;
    }
};