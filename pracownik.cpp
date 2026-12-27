#include <iostream>
#include <string>
#include "pracownik.h"

using namespace std;

Pracownik::Pracownik(const string& imie): imie(imie) {}

string Pracownik::GetImie() const{
    return imie;
}

// double Pracownik::Wynagrodzenie() const{     //dla metody czysto wirtualnej jest nam to niepotrzebne - nie chcemy wartości domyślnej
//     return 0.0;
// }

void Pracownik::Wypisz() const{
    cout << "imię: " << imie << " ; " << "wynagrodzenie: " << Wynagrodzenie() << endl;
}

Pracownik::~Pracownik(){
    cout << "usuwam pracownika" << endl;
}