#include "Superbike.h"
#include <iostream>
#include <iomanip>
#include <string>
#include <vector>

Superbike::Superbike() : Komersil(), powerOutput(0), upgrade("") {}
Superbike::Superbike(string namaModel, string pabrikan, int kapasitasMesin,
                     double hargaJual, string standarEmisi, int volumeProduksi, // << Tambah parameter Komersil
                     int powerOutput, string upgrade)
    : Komersil(namaModel, pabrikan, kapasitasMesin, hargaJual, standarEmisi, volumeProduksi), // << Panggil Konstruktor Komersil
      powerOutput(powerOutput), upgrade(upgrade) 
{}

int Superbike::getPowerOutput() const { return powerOutput; }
string Superbike::getUpgrade() const { return upgrade; }

void Superbike::setPowerOutput(int p) { powerOutput = p; }
void Superbike::setUpgrade(string u) { upgrade = u; }

void Superbike::addTeam(const Team& t) { teams.push_back(t); }
vector<Team> Superbike::getTeams() const { return teams; }

void Superbike::displayInfo() const {
    // Lebar statis untuk label agar output rapi, disesuaikan menjadi 30
    const int LABEL_WIDTH = 30; 
    
    // Mulai Output
    cout << "\n==================================================================" << endl;
    
    // --- Bagian Motor Dasar (Tidak Terindentasi) ---
    cout << left << setw(LABEL_WIDTH) << "Model Motor"          << ": " << namaModel << endl;
    cout << left << setw(LABEL_WIDTH) << "Pabrikan"             << ": " << pabrikan << endl;
    cout << left << setw(LABEL_WIDTH) << "Kapasitas Mesin"      << ": " << kapasitasMesin << " cc" << endl;
    
    // --- Bagian Komersil (Indentasi Level 1: 4 Spasi) ---
    // Gunakan setw(LABEL_WIDTH - 4) karena 4 spasi sudah digunakan untuk indentasi
    cout << "    " << left << setw(LABEL_WIDTH - 4) << "Harga Jual(no upgrade)" << ": $" << fixed << setprecision(0) << getHargaJual() << endl;
    cout << "    " << left << setw(LABEL_WIDTH - 4) << "Standar emisi"          << ": " << getStandarEmisi() << endl;
    cout << "    " << left << setw(LABEL_WIDTH - 4) << "Volume Produksi"        << ": " << getVolumeProduksi() << endl;

    // --- Bagian Superbike (Indentasi Level 2: 8 Spasi) ---
    // Gunakan setw(LABEL_WIDTH - 8)
    cout << "        " << left << setw(LABEL_WIDTH - 8) << "Power Output"         << ": " << powerOutput << " HP" << endl;
    cout << "        " << left << setw(LABEL_WIDTH - 8) << "Part Upgrade"         << ": " << upgrade << endl;
    
    // --- Bagian Tim dan Rider (Indentasi Level 2/3) ---
    if (!teams.empty()) {
        const Team& t = teams[0]; 
        
        // Header Team (Indentasi Level 2: 8 Spasi)
        cout << "        Team" << endl; 

        // Info Tim (Indentasi Level 3: 12 Spasi)
        cout << "            " << left << setw(LABEL_WIDTH - 12) << "Nama Tim"           << ": " << t.getNamaTim() << endl;
        cout << "            " << left << setw(LABEL_WIDTH - 12) << "Sponsor Utama"      << ": " << t.getSponsorUtama() << endl;
        
        // Header Rider (Indentasi Level 3: 12 Spasi)
        cout << "            " << left << setw(LABEL_WIDTH - 12) << "Rider" << endl;
        
        // LOOPING RIDER (Indentasi Level 4: 16 Spasi)
        vector<Rider> teamRiders = t.getRiders();
        
        for (const auto& r : teamRiders) {
            // Format Pembalap
            cout << "                " << r.getNamaPembalap() 
                 << " (" << r.getKebangsaan() << ")" 
                 << " (" << r.getUsia() << " thn)" << endl;
        }
    }
    
    cout << "==================================================================" << endl;
}