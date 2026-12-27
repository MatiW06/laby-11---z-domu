#ifndef ETATOWY_H
#define ETATOWY_H

#pragma once
#include <iostream>
#include <string>
#include "pracownik.h"

using namespace std;

class Etatowy: public Pracownik{
    private:
    double pensja;

    public:
    Etatowy(const string& imie, double pensja);
    ~Etatowy();
    double Wynagrodzenie() const override; //override - nadpisuje zmiany, program wie, że wartość wynagrodzenia ma się zmienić(do wartości wpisanej w program.cpp) 
};

#endif