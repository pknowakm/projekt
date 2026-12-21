#pragma once
#include <sstream>
#include "Produkt.h"    
using namespace std;

class Amunicja : public Produkt {
protected:
    string kaliber;
    int iloscSztuk;
public:
    Amunicja(int id, string nazwa, double cena, int ilosc, string kaliber, int iloscSztuk)
        : Produkt(id, nazwa, cena, ilosc), kaliber(kaliber), iloscSztuk(iloscSztuk) {}
    
    int wymaganyWiek() const override { return 18; }
    bool czyWymagaPozwolenia() const override { return true; }
    const string& getKaliber() const { return kaliber; }

    string opis() const override {
        return "Amunicja: " + nazwa + ", Kaliber: " + kaliber + ", Ilość sztuk: " + to_string(iloscSztuk) + "szt.";
    }
    string doPliku() const override {
        ostringstream bufor;
        bufor <<"AMUNICJA;"<< id << ";" << nazwa << ";" << cena << ";" << ilosc << ";" << kaliber << ";" << iloscSztuk;
        return bufor.str();
    }   
};
