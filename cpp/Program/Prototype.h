#ifndef PROTOTYPE_H
#define PROTOTYPE_H
#include "Motor.h"
#include "Team.h"
#include <vector>
using namespace std;

class Prototype : public Motor {
private:
    double biayaRiset;
    int powerOutput;
    string bahanBodi;
    vector<Team> teams;
public:
    Prototype();
    Prototype(string namaModel, string pabrikan, int kapasitasMesin,
              int biayaRiset, int powerOutput, string bahanBodi);

    double getBiayaRiset() const;
    int getPowerOutput() const;
    string getBahanBodi() const;

    void setBiayaRiset(double b);
    void setPowerOutput(int p);
    void setBahanBodi(string b);

    void addTeam(const Team& t);
    vector<Team> getTeams() const;

    void displayInfo() const override;
};
#endif
