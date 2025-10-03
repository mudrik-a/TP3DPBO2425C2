#ifndef TEAM_H
#define TEAM_H
#include <string>
#include <vector>
#include <iostream>
#include "Rider.h"
using namespace std;

class Team {
private:
    string namaTim;
    string sponsorUtama;
    vector<Rider> riders;
public:
    Team();
    Team(string namaTim, string sponsorUtama);

    string getNamaTim() const;
    string getSponsorUtama() const;
    vector<Rider> getRiders() const;

    void setNamaTim(string namaTim);
    void setSponsorUtama(string sponsorUtama);
    void addRider(const Rider& r);

    void displayInfo() const;
};
#endif
