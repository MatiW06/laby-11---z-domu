#ifndef PRACOWNIK_H
#define PRACOWNIK_H

#pragma once        //blokuje wykonywanie się programu wielokrotnie
#include <iostream>
#include <string>

using namespace std;

class Pracownik{        //kroki 1-4 - klasa bazowa, od kroku 5 - dodatkowo jest to klasa abstrakcyjna(bo ma metodę czysto wirtualną)
    protected:
    string imie;

    public:
    Pracownik(const string& imie);
    virtual ~Pracownik();    //destruktor
    //dodanie virtual dla destruktora pracownika ma zastosowanie analogiczne jak przy metodach - usuwa nie tylko pracownika, a także pozostałe kategorie pracowników(etatowy, godzinowy)
    string GetImie() const;
    virtual double Wynagrodzenie() const = 0;       //virtual - metoda wirtualna, dzięki niej program wie, że metoda może być zmieniana(np. inne wartości)
    //po przyrównaniu do 0 mamy metodę czysto wirtualną, pozbywamy się wartości domyślnej -> przestał się kompilować obiekt z tej klasy(a dokładniej "Szef")
    virtual void Wypisz() const;                //usunięcie virtual, a pozostawienie override daje alert, że program nic nie nadpisuje
};

#endif