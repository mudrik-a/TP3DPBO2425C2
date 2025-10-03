#include "Team.h"

Team::Team() : namaTim(""), sponsorUtama("") {}
Team::Team(string namaTim, string sponsorUtama)
    : namaTim(namaTim), sponsorUtama(sponsorUtama) {}

string Team::getNamaTim() const { return namaTim; }
string Team::getSponsorUtama() const { return sponsorUtama; }
vector<Rider> Team::getRiders() const { return riders; }

void Team::setNamaTim(string namaTim) { this->namaTim = namaTim; }
void Team::setSponsorUtama(string sponsorUtama) { this->sponsorUtama = sponsorUtama; }
void Team::addRider(const Rider& r) { riders.push_back(r); }

void Team::displayInfo() const {
    cout << "Team: " << namaTim
         << " | Sponsor: " << sponsorUtama;
    if (!riders.empty()) {
        cout << " | Rider Utama: " << riders[0].getNamaPembalap();
    }
    cout << endl;
}
