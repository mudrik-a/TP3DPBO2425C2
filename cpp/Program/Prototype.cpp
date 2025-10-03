#include "Prototype.h"
#include <iostream>
#include <iomanip>
#include <string>
#include <vector>

Prototype::Prototype() : Motor(), biayaRiset(0), powerOutput(0), bahanBodi("") {}
Prototype::Prototype(string namaModel, string pabrikan, int kapasitasMesin,
                     int biayaRiset, int powerOutput, string bahanBodi)
    : Motor(namaModel, pabrikan, kapasitasMesin),
      biayaRiset(biayaRiset), powerOutput(powerOutput), bahanBodi(bahanBodi) {}

double Prototype::getBiayaRiset() const { return biayaRiset; }
int Prototype::getPowerOutput() const { return powerOutput; }
string Prototype::getBahanBodi() const { return bahanBodi; }

void Prototype::setBiayaRiset(double b) { biayaRiset = b; }
void Prototype::setPowerOutput(int p) { powerOutput = p; }
void Prototype::setBahanBodi(string b) { bahanBodi = b; }

void Prototype::addTeam(const Team& t) { teams.push_back(t); }
vector<Team> Prototype::getTeams() const { return teams; }

void Prototype::displayInfo() const {
    // Lebar statis untuk label
    const int LABEL_WIDTH = 30; 
    
    // Mulai Output
    cout << "\n==================================================================" << endl;
    
    // --- Bagian Motor Dasar (Tidak Terindentasi) ---
    cout << left << setw(LABEL_WIDTH) << "Model Motor"          << ": " << namaModel << endl;
    cout << left << setw(LABEL_WIDTH) << "Pabrikan"             << ": " << pabrikan << endl;
    cout << left << setw(LABEL_WIDTH) << "Kapasitas Mesin"      << ": " << kapasitasMesin << " cc" << endl;
    
    // --- Bagian Atribut Prototype (Indentasi Level 1: 4 Spasi) ---
    // Gunakan setw(LABEL_WIDTH - 4)
    cout << "    " << left << setw(LABEL_WIDTH - 4) << "Power Output"         << ": " << powerOutput << " HP" << endl;
    cout << "    " << left << setw(LABEL_WIDTH - 4) << "Bahan Bodi Utama"     << ": " << bahanBodi << endl;
    cout << fixed << setprecision(0); 
    cout << "    " << left << setw(LABEL_WIDTH - 4) << "Biaya Riset (Est.)"   << ": $" << biayaRiset << endl;
    
    // --- Bagian Tim dan Rider (Indentasi Level 1/2) ---
    if (!teams.empty()) {
        const Team& t = teams[0]; 
        
        // Header Team (Indentasi Level 1: 4 Spasi)
        cout << "    Team" << endl; 

        // Info Tim (Indentasi Level 2: 8 Spasi)
        // Gunakan setw(LABEL_WIDTH - 8)
        cout << "        " << left << setw(LABEL_WIDTH - 8) << "Nama Tim"           << ": " << t.getNamaTim() << endl;
        cout << "        " << left << setw(LABEL_WIDTH - 8) << "Sponsor Utama"      << ": " << t.getSponsorUtama() << endl;
        
        // Header Rider (Indentasi Level 2: 8 Spasi)
        cout << "        " << left << setw(LABEL_WIDTH - 8) << "Rider" << endl;
        
        // LOOPING RIDER (Indentasi Level 3: 12 Spasi)
        vector<Rider> teamRiders = t.getRiders();
        
        for (const auto& r : teamRiders) {
            // Format Pembalap
            cout << "            " << r.getNamaPembalap() 
                 << " (" << r.getKebangsaan() << ")" 
                 << " (" << r.getUsia() << " thn)" << endl;
        }
    } else {
        // Pesan jika tidak ada tim
        cout << "    Team: Belum ada tim yang menggunakan motor ini." << endl;
    }
    
    cout << "==================================================================" << endl;
}