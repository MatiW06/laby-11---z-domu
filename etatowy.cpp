#include <iostream>
#include <string>
#include "etatowy.h"

using namespace std;

Etatowy::Etatowy(const string& imie, double wynagrodzenie): Pracownik(imie), pensja(wynagrodzenie) {} //imie pozyskujemy jeszcze z klasy głównej Pracownik, natomiast pensja pozyskujemy już z klasy pochodnej Etatowy

double Etatowy::Wynagrodzenie() const{
    return pensja;
}

Etatowy::~Etatowy(){
    cout << "usuwam etatowego" << endl;
}