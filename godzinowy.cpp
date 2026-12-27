#include <iostream>
#include <string>
#include "godzinowy.h"

using namespace std;

Godzinowy::Godzinowy(const string& imie, double stawka, int godziny): Pracownik(imie), stawka(stawka), godziny(godziny) {}

double Godzinowy::Wynagrodzenie() const{
    return stawka * godziny;
}

void Godzinowy::Wypisz() const{
    Pracownik::Wypisz();
    cout << "stawka: " << stawka << " zl/h, godziny: " << godziny << endl;
}

Godzinowy::~Godzinowy(){
    cout << "usuwam godzinowego" << endl;
}