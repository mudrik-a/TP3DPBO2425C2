# superbike.py
from komersil import Komersil
from team import Team

class Superbike(Komersil):
    """Kelas Superbike (WSBK), mewarisi dari Komersil."""
    
    def __init__(self, nama_model="", pabrikan="", kapasitas_mesin=0,
                 harga_jual=0.0, standar_emisi="", volume_produksi=0,
                 power_output=0, upgrade=""):
        # Memanggil konstruktor Komersil
        super().__init__(nama_model, pabrikan, kapasitas_mesin,
                         harga_jual, standar_emisi, volume_produksi)
        
        self._power_output = power_output
        self._upgrade = upgrade
        self._teams = []

    # Method untuk Team
    def add_team(self, t: Team):
        self._teams.append(t)
    
    def get_teams(self):
        return self._teams

    def display_info(self):
        """Menampilkan info Superbike dengan format indentasi."""
        LABEL_WIDTH = 30
        
        print("\n" + "="*LABEL_WIDTH*2)
        
        # Bagian Motor Dasar (Level 0)
        print(f"{'Model Motor'.ljust(LABEL_WIDTH)}: {self._nama_model}")
        print(f"{'Pabrikan'.ljust(LABEL_WIDTH)}: {self._pabrikan}")
        print(f"{'Kapasitas Mesin'.ljust(LABEL_WIDTH)}: {self._kapasitas_mesin} cc")
        
        # Bagian Komersil (Level 1)
        print(f"    {'Harga Jual(no upgrade)'.ljust(LABEL_WIDTH - 4)}: ${self.get_harga_jual():.0f}")
        print(f"    {'Standar emisi'.ljust(LABEL_WIDTH - 4)}: {self.get_standar_emisi()}")
        print(f"    {'Volume Produksi'.ljust(LABEL_WIDTH - 4)}: {self.get_volume_produksi()}")

        # Bagian Superbike (Level 2)
        print(f"        {'Power Output'.ljust(LABEL_WIDTH - 8)}: {self._power_output} HP")
        print(f"        {'Part Upgrade'.ljust(LABEL_WIDTH - 8)}: {self._upgrade}")
        
        # Bagian Tim dan Rider
        if self._teams:
            t = self._teams[0]
            
            # Header Team (Level 2)
            print("        Team")
            
            # Info Tim (Level 3)
            print(f"            {'Nama Tim'.ljust(LABEL_WIDTH - 12)}: {t.get_nama_tim()}")
            print(f"            {'Sponsor Utama'.ljust(LABEL_WIDTH - 12)}: {t.get_sponsor_utama()}")
            
            # Header Rider (Level 3)
            print(f"            {'Rider'.ljust(LABEL_WIDTH - 12)}:")
            
            # LOOPING RIDER (Level 4)
            for r in t.get_riders():
                print(f"                {r.get_nama_pembalap()} ({r.get_kebangsaan()}) ({r.get_usia()} thn)")

        print("="*LABEL_WIDTH*2)
        