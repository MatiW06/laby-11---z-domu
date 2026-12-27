#include <iostream>
#include <string>
#include <vector>
#include "pracownik.h"
#include "etatowy.h"
#include "godzinowy.h"

using namespace std;

//krok 6:
//funkcje globalne - odwołują się do klasy macierzystej, a nie do pochodnych

void WypiszIPodsumuj(const Pracownik& p) {      //funkcje odwołują się do const ..., a nie do samego Pracownik, bo wymagałoby to stworzenia kopii obiektu Pracownik, a to wywołuje błąd kompilacji
    p.Wypisz();
    cout << "  roczne wynagrodzenie: " << 12 * p.Wynagrodzenie() << " zl" << endl;
}

double SumaWynagrodzen(const std::vector<Pracownik*>& zespol) {
    double suma = 0.0;
    for (const Pracownik* p : zespol) {
        suma += p->Wynagrodzenie();
    }
    return suma;
}

int main(){
    //linijki pod podwójnym slashem używane w krokach 1-2:

    // Pracownik szef("Szef");      //TEST: dla klasy abstrakcyjnej ten obiekt nie może być zadeklarowany jako obiekt klasy wirtualnej, bo domyślnie ma się NIE wywoływać
    // szef.Wypisz();

    // Etatowy anna("Anna", 5200);
    // anna.Wypisz();      //domyślnie bez funkcji virtual zwraca fukcję Wypisz dla klasy macierzystej(pracownik), dlatego zwraca 0

    // Godzinowy jan("Jan", 45, 180);
    // jan.Wypisz();



    //krok 3:

    vector<Pracownik*> zespol;      //wektor jako jedna lista kilku pracowników, mogą być z różnych klas pochodnych
    //w wektorze Pracownik jest z gwiazdką(jest wskaźnikiem), bo z obiektu by się nie skompilowało

    zespol.push_back(new Etatowy("Ania", 5200));        //new - nowy obiekt wektora; .push_back - dodaje do wektora
    zespol.push_back(new Godzinowy("Jan", 45, 180));
    zespol.push_back(new Godzinowy("Kasia", 50, 160));
    zespol.push_back(new Etatowy("Marek", 6400));

    for(Pracownik* p: zespol){  
        p->Wypisz();        //wszystkie wskaźniki(obiekty w wektorze) zostają wypisane
    }

    for(Pracownik* p : zespol){
        delete p;           //zwalniamy pamięć ze wszystkich 4 obiektów
    }

    //EKSPERYMENT Z WYCIEKIEM: po zakodowaniu pętli usuwającej wskaźniki wyskakuje alert, że wyciekło 208 bajtów, dla 4 obiektów(nowo stworzonych pracowników)
}