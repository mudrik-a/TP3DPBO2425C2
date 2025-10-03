#include "Komersil.h"

Komersil::Komersil() : Motor(), hargaJual(0), standarEmisi(""), volumeProduksi(0) {}
Komersil::Komersil(string namaModel, string pabrikan, int kapasitasMesin,
                   double hargaJual, string standarEmisi, int volumeProduksi)
    : Motor(namaModel, pabrikan, kapasitasMesin),
      hargaJual(hargaJual), standarEmisi(standarEmisi), volumeProduksi(volumeProduksi) {}

double Komersil::getHargaJual() const { return hargaJual; }
string Komersil::getStandarEmisi() const { return standarEmisi; }
int Komersil::getVolumeProduksi() const { return volumeProduksi; }

void Komersil::setHargaJual(double h) { hargaJual = h; }
void Komersil::setStandarEmisi(string e) { standarEmisi = e; }
void Komersil::setVolumeProduksi(int v) { volumeProduksi = v; }

void Komersil::displayInfo() const {
    cout << "Motor Komersil: " << namaModel
         << " | Pabrikan: " << pabrikan
         << " | Kapasitas: " << kapasitasMesin << "cc"
         << " | Harga: $" << hargaJual
         << " | Emisi: " << standarEmisi
         << " | Produksi: " << volumeProduksi << endl;
}
