# main.py
from rider import Rider
from team import Team
from prototype import Prototype
from superbike import Superbike

def main():
    # --- DATA MotoGP (Prototype) ---
    motogp_r1 = Rider("Francesco Bagnaia", "Italia", 27)
    motogp_r2 = Rider("Enea Bastianini", "Italia", 26)
    motogp_t1 = Team("Ducati Lenovo Team", "Lenovo")
    motogp_t1.add_rider(motogp_r1)
    motogp_t1.add_rider(motogp_r2)
    motogp_m1 = Prototype("Desmosedici GP24", "Ducati", 1000, 5000000, 300, "Carbon Fiber")
    motogp_m1.add_team(motogp_t1)
    
    # --- DATA WSBK (Superbike) ---
    wsbk_r1 = Rider("Alvaro Bautista", "Spanyol", 39)
    wsbk_r2 = Rider("Nicolo Bulega", "Italia", 24)
    wsbk_t1 = Team("Aruba.it Racing - Ducati", "Aruba.it")
    wsbk_t1.add_rider(wsbk_r1)
    wsbk_t1.add_rider(wsbk_r2)
    wsbk_m1 = Superbike(
        "Panigale V4 R", "Ducati", 1100, 40000.0, "Euro 5", 1200, 240, "Race Kit ECU & Knalpot Akrapovic"
    )
    wsbk_m1.add_team(wsbk_t1)

    # print("\n===== INFO MOTOR PROTOTYPE MOTOGP(sebelum ditambah) =====")
    # motogp_m1.display_info()

    # print("\n===== INFO SUPERBIKE WSBK(sebelum ditambah) =====")
    # wsbk_m1.display_info()
    
    # penambahan data baru

    motogp_r3 = Rider("Brad Binder", "Afrika Selatan", 28)
    motogp_r4 = Rider("Jack Miller", "Australia", 29)
    motogp_t2 = Team("Red Bull KTM Factory Racing", "Red Bull")
    motogp_t2.add_rider(motogp_r3)
    motogp_t2.add_rider(motogp_r4)
    motogp_m2 = Prototype("RC16", "KTM", 1000, 4500000, 290, "Carbon Fiber")
    
    motogp_m2.add_team(motogp_t2)
    
    
    wsbk_r3 = Rider("Jonathan Rea", "Inggris Raya", 37)
    wsbk_r4 = Rider("Andrea Locatelli", "Italia", 27)
    wsbk_t2 = Team("Pata Prometeon Yamaha", "Pata")
    wsbk_t2.add_rider(wsbk_r3)
    wsbk_t2.add_rider(wsbk_r4)
    wsbk_m2 = Superbike(
        "YZF-R1 WorldSBK", "Yamaha", 1000, 28000.0, "Euro 4/5", 1500, 230, "Chassis & Aero Package"
    )
    wsbk_m2.add_team(wsbk_t2)
    
    print("\n===== INFO MOTOR PROTOTYPE MOTOGP(sesudah ditambah) =====")
    motogp_m1.display_info()
    motogp_m2.display_info()

    print("\n===== INFO SUPERBIKE WSBK(sesudah ditambah) =====")
    wsbk_m1.display_info()
    wsbk_m2.display_info()

    return 0

if __name__ == "__main__":
    main()
