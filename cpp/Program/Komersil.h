#ifndef KOMERSIL_H
#define KOMERSIL_H
#include "Motor.h"
#include <string>
#include <iostream>
using namespace std;

class Komersil : public Motor {
protected:
    double hargaJual;
    string standarEmisi;
    int volumeProduksi;
public:
    Komersil();
    Komersil(string namaModel, string pabrikan, int kapasitasMesin,
             double hargaJual, string standarEmisi, int volumeProduksi);

    double getHargaJual() const;
    string getStandarEmisi() const;
    int getVolumeProduksi() const;

    void setHargaJual(double h);
    void setStandarEmisi(string e);
    void setVolumeProduksi(int v);

    void displayInfo() const override;
};
#endif
