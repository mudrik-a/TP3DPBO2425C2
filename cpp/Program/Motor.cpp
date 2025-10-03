#include "Motor.h"

Motor::Motor() : namaModel(""), pabrikan(""), kapasitasMesin(0) {}
Motor::Motor(string namaModel, string pabrikan, int kapasitasMesin)
    : namaModel(namaModel), pabrikan(pabrikan), kapasitasMesin(kapasitasMesin) {}

string Motor::getNamaModel() const { return namaModel; }
string Motor::getPabrikan() const { return pabrikan; }
int Motor::getKapasitasMesin() const { return kapasitasMesin; }

void Motor::setNamaModel(string namaModel) { this->namaModel = namaModel; }
void Motor::setPabrikan(string pabrikan) { this->pabrikan = pabrikan; }
void Motor::setKapasitasMesin(int kapasitasMesin) { this->kapasitasMesin = kapasitasMesin; }

void Motor::displayInfo() const {
    cout << "Motor: " << namaModel
         << " | Pabrikan: " << pabrikan
         << " | Kapasitas: " << kapasitasMesin << "cc" << endl;
}
