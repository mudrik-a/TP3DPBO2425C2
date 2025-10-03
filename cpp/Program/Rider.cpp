#include "Rider.h"

Rider::Rider() : namaPembalap(""), kebangsaan(""), usia(0) {}
Rider::Rider(string namaPembalap, string kebangsaan, int usia)
    : namaPembalap(namaPembalap), kebangsaan(kebangsaan), usia(usia) {}

string Rider::getNamaPembalap() const { return namaPembalap; }
string Rider::getKebangsaan() const { return kebangsaan; }
int Rider::getUsia() const { return usia; }

void Rider::setNamaPembalap(string namaPembalap) { this->namaPembalap = namaPembalap; }
void Rider::setKebangsaan(string kebangsaan) { this->kebangsaan = kebangsaan; }
void Rider::setUsia(int usia) { this->usia = usia; }

void Rider::displayInfo() const {
    cout << "Rider: " << namaPembalap
         << " | Negara: " << kebangsaan
         << " | Usia: " << usia << endl;
}
