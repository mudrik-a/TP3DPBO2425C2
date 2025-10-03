#ifndef MOTOR_H
#define MOTOR_H
#include <string>
#include <iostream>
using namespace std;

class Motor {
protected:
    string namaModel;
    string pabrikan;
    int kapasitasMesin;
public:
    Motor(); // default
    Motor(string namaModel, string pabrikan, int kapasitasMesin);

    string getNamaModel() const;
    string getPabrikan() const;
    int getKapasitasMesin() const;

    void setNamaModel(string namaModel);
    void setPabrikan(string pabrikan);
    void setKapasitasMesin(int kapasitasMesin);

    virtual void displayInfo() const;
};
#endif
