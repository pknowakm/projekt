#pragma once
#include <sstream>
#include "Produkt.h"
using namespace std;

class Bron : public Produkt {
protected:
    string kaliber;
    string stan;
public:
    Bron(int id, string nazwa, double cena, int ilosc, string kaliber, string stan)
        : Produkt(id, nazwa, cena, ilosc), kaliber(kaliber), stan(stan) {}

        int wymaganyWiek() const override { return 18; }
        bool czyWymagaPozwolenia() const override { return true; }
        const string& getKaliber() const { return kaliber; }
        const string& getStan() const { return stan; }
};

class Pistolet : public Bron {
public:
    using Bron::Bron;
    string opis() const override {
        return "Pistolet: " + nazwa + ", Kaliber: " + kaliber + ", Stan: " + stan;
    }
    string doPliku() const override {
        ostringstream bufor;
        bufor <<"PISTOLET;"<< id << ";" << nazwa << ";" << cena << ";" << ilosc << ";" << kaliber << ";" << stan;
        return bufor.str();
    }
};
class Karabin : public Bron {
public:
    using Bron::Bron;
    string opis() const override {
        return "Karabin: " + nazwa + ", Kaliber: " + kaliber + ", Stan: " + stan;
    }
    string doPliku() const override {
        ostringstream bufor;
        bufor <<"KARABIN;"<< id << ";" << nazwa << ";" << cena << ";" << ilosc << ";" << kaliber << ";" << stan;
        return bufor.str();
    }
};
class Strzelba : public Bron {
public:
    using Bron::Bron;
    string opis() const override {
        return "Strzelba: " + nazwa + ", Kaliber: " + kaliber + ", Stan: " + stan;
    }
    string doPliku() const override {
        ostringstream bufor;
        bufor <<"STRZELBA;"<< id << ";" << nazwa << ";" << cena << ";" << ilosc << ";" << kaliber << ";" << stan;
        return bufor.str();
    }
};

    
    



