# prototype.py
from motor import Motor
from team import Team

class Prototype(Motor):
    """Kelas Motor Prototype (MotoGP), mewarisi dari Motor."""
    
    def __init__(self, nama_model="", pabrikan="", kapasitas_mesin=0,
                 biaya_riset=0.0, power_output=0, bahan_bodi=""):
        super().__init__(nama_model, pabrikan, kapasitas_mesin)
        
        self._biaya_riset = biaya_riset
        self._power_output = power_output
        self._bahan_bodi = bahan_bodi
        self._teams = []

    # Method untuk Team
    def add_team(self, t: Team):
        self._teams.append(t)
    
    def get_teams(self):
        return self._teams

    def display_info(self):
        """Menampilkan info Prototype dengan format indentasi."""
        LABEL_WIDTH = 30
        
        print("\n" + "="*LABEL_WIDTH*2)
        
        # Bagian Motor Dasar (Level 0)
        print(f"{'Model Motor'.ljust(LABEL_WIDTH)}: {self._nama_model}")
        print(f"{'Pabrikan'.ljust(LABEL_WIDTH)}: {self._pabrikan}")
        print(f"{'Kapasitas Mesin'.ljust(LABEL_WIDTH)}: {self._kapasitas_mesin} cc")
        
        # Atribut Prototype (Level 1)
        print(f"    {'Power Output'.ljust(LABEL_WIDTH - 4)}: {self._power_output} HP")
        print(f"    {'Bahan Bodi Utama'.ljust(LABEL_WIDTH - 4)}: {self._bahan_bodi}")
        print(f"    {'Biaya Riset (Est.)'.ljust(LABEL_WIDTH - 4)}: ${self._biaya_riset:.0f}")

        # Bagian Tim dan Rider
        if self._teams:
            t = self._teams[0]
            
            # Header Team (Level 1)
            print("    Team")
            
            # Info Tim (Level 2)
            print(f"        {'Nama Tim'.ljust(LABEL_WIDTH - 8)}: {t.get_nama_tim()}")
            print(f"        {'Sponsor Utama'.ljust(LABEL_WIDTH - 8)}: {t.get_sponsor_utama()}")
            
            # Header Rider (Level 2)
            print(f"        {'Rider'.ljust(LABEL_WIDTH - 8)}:")
            
            # LOOPING RIDER (Level 3)
            for r in t.get_riders():
                print(f"            {r.get_nama_pembalap()} ({r.get_kebangsaan()}) ({r.get_usia()} thn)")
        else:
            print("    Team: Belum ada tim yang menggunakan motor ini.")
            
        print("="*LABEL_WIDTH*2)
        