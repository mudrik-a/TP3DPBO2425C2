#include <iostream>
#include <vector>
#include "Motor.h"
#include "Rider.h"
#include "Team.h"      
#include "Prototype.h" 
#include "Superbike.h" 
#include "Komersil.h"  
using namespace std;

int main() {
    // --- Tim 1: Ducati Lenovo Team ---
    Rider motogp_r1("Francesco Bagnaia", "Italia", 27); 
    Rider motogp_r2("Enea Bastianini", "Italia", 26);
    Team motogp_t1("Ducati Lenovo Team", "Lenovo");
    motogp_t1.addRider(motogp_r1);
    motogp_t1.addRider(motogp_r2);
    // Prototype: namaModel, pabrikan, kapasitasMesin, biayaRiset, powerOutput, bahanBodi
    Prototype motogp_m1("Desmosedici GP24", "Ducati", 1000, 5000000, 300, "Carbon Fiber");
    motogp_m1.addTeam(motogp_t1);
    
    // Tampilkan Informasi MotoGP
    // cout << "\n===== INFO MOTOR PROTOTYPE MOTOGP(sebelum ditambah) =====" << endl;
    // motogp_m1.displayInfo();

    // --- Tim 1: Aruba.it Racing - Ducati ---
    Rider wsbk_r1("Alvaro Bautista", "Spanyol", 39);
    Rider wsbk_r2("Nicolo Bulega", "Italia", 24);
    Team wsbk_t1("Aruba.it Racing - Ducati", "Aruba.it");
    wsbk_t1.addRider(wsbk_r1);
    wsbk_t1.addRider(wsbk_r2);
    
    Superbike wsbk_m1(
        "Panigale V4 R",        // 1. namaModel
        "Ducati",               // 2. pabrikan
        1100,                   // 3. kapasitasMesin
        40000.0,                // 4. HARGA JUAL (double)
        "Euro 5",               // 5. STANDAR EMISI (string)
        1200,                   // 6. VOLUME PRODUKSI (int)
        240,                    // 7. powerOutput
        "Race Kit ECU & Knalpot Akrapovic" // 8. upgrade
    );
    wsbk_m1.addTeam(wsbk_t1);
    // Tampilkan Informasi WSBK
        // cout << "\n===== INFO SUPERBIKE WSBK(sebelum ditambah)  =====" << endl;
        // wsbk_m1.displayInfo();


    // --- Tim 2: Red Bull KTM Factory Racing ---
    Rider motogp_r3("Brad Binder", "Afrika Selatan", 28);
    Rider motogp_r4("Jack Miller", "Australia", 29);
    Team motogp_t2("Red Bull KTM Factory Racing", "Red Bull");
    motogp_t2.addRider(motogp_r3);
    motogp_t2.addRider(motogp_r4);
    Prototype motogp_m2("RC16", "KTM", 1000, 4500000, 290, "Carbon Fiber");
    motogp_m2.addTeam(motogp_t2);


    cout << "\n===== INFO MOTOR PROTOTYPE MOTOGP(sesudah ditambah) =====" << endl;
    motogp_m1.displayInfo();
    motogp_m2.displayInfo();



    // --- Tim 2: Pata Prometeon Yamaha ---
    Rider wsbk_r3("Jonathan Rea", "Inggris Raya", 37);
    Rider wsbk_r4("Andrea Locatelli", "Italia", 27);
    Team wsbk_t2("Pata Prometeon Yamaha", "Pata");
    wsbk_t2.addRider(wsbk_r3);
    wsbk_t2.addRider(wsbk_r4);
    
    Superbike wsbk_m2(
        "YZF-R1 WorldSBK",      // 1. namaModel
        "Yamaha",               // 2. pabrikan
        1000,                   // 3. kapasitasMesin
        28000.0,                // 4. HARGA JUAL (double)
        "Euro 4/5",             // 5. STANDAR EMISI (string)
        1500,                   // 6. VOLUME PRODUKSI (int)
        230,                    // 7. powerOutput
        "Chassis & Aero Package"// 8. upgrade
    );
    wsbk_m2.addTeam(wsbk_t2);

    
    cout << "\n===== INFO SUPERBIKE WSBK(sesudah ditambah)  =====" << endl;
    wsbk_m1.displayInfo();
    wsbk_m2.displayInfo();


    return 0;
}
