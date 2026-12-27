#ifndef GODZINOWY_H
#define GODZINOWY_H

#pragma once
#include <iostream>
#include <string>
#include "pracownik.h"

using namespace std;

class Godzinowy: public Pracownik{
    private:
    double stawka;
    int godziny;

    public:
    Godzinowy(const string& imie, double stawka, int godziny);
    ~Godzinowy();
    double Wynagrodzenie() const override;
    void Wypisz() const override; //analogicznie jak w etatowy.h 
};


#endif