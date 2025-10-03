#ifndef RIDER_H
#define RIDER_H
#include <string>
#include <iostream>
using namespace std;

class Rider {
private:
    string namaPembalap;
    string kebangsaan;
    int usia;
public:
    Rider();
    Rider(string namaPembalap, string kebangsaan, int usia);

    string getNamaPembalap() const;
    string getKebangsaan() const;
    int getUsia() const;

    void setNamaPembalap(string namaPembalap);
    void setKebangsaan(string kebangsaan);
    void setUsia(int usia);

    void displayInfo() const;
};
#endif
