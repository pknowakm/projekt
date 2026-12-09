#pragma once
#include <string>
using namespace std;

class Produkt {
protected:
    int id;
    string nazwa;
    double cena;
    int ilosc;

public:
    Produkt(int id, string nazwa, double cena, int ilosc)
        : id(id), nazwa(nazwa), cena(cena), ilosc(ilosc) {}
    virtual ~Produkt() {}

    virtual string describe() const = 0;
    virtual string toFileLine() const = 0;
    virtual int wymaganyWiek() const = 0;
    virtual bool czyWymagaPozwolenia() const = 0;

    int getId() const { return id; }
    string getNazwa() const { return nazwa; }
    double getCena() const { return cena; }
    int getIlosc() const { return ilosc; }
    void setIlosc(int q) { ilosc = q; }
};