#ifndef SUPERBIKE_H
#define SUPERBIKE_H
#include "Komersil.h"
#include "Team.h"
#include <vector>
using namespace std;
class Superbike : public Komersil  {
private:
    int powerOutput;
    string upgrade;
    vector<Team> teams;
public:
    Superbike();
    Superbike(string namaModel, string pabrikan, int kapasitasMesin, 
              double hargaJual, string standarEmisi, int volumeProduksi, // << Tambahan
              int powerOutput, string upgrade);

    int getPowerOutput() const;
    string getUpgrade() const;

    void setPowerOutput(int p);
    void setUpgrade(string u);

    void addTeam(const Team& t);
    vector<Team> getTeams() const;

    void displayInfo() const override;
};
#endif
