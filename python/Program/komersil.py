# komersil.py
from motor import Motor

class Komersil(Motor):
    """Kelas Motor Komersil, mewarisi dari Motor."""
    
    def __init__(self, nama_model="", pabrikan="", kapasitas_mesin=0,
                 harga_jual=0.0, standar_emisi="", volume_produksi=0):
        # Memanggil konstruktor Motor
        super().__init__(nama_model, pabrikan, kapasitas_mesin)
        
        self._harga_jual = harga_jual
        self._standar_emisi = standar_emisi
        self._volume_produksi = volume_produksi

    # Getters (digunakan Superbike untuk display_info)
    def get_harga_jual(self):
        return self._harga_jual
    
    def get_standar_emisi(self):
        return self._standar_emisi
    
    def get_volume_produksi(self):
        return self._volume_produksi

    # Setters
    def set_harga_jual(self, h):
        self._harga_jual = h
    
    def set_standar_emisi(self, e):
        self._standar_emisi = e
    
    def set_volume_produksi(self, v):
        self._volume_produksi = v

    def display_info(self):
        """Metode displayInfo dasar untuk Komersil."""
        print(f"Motor Komersil: {self._nama_model} | Pabrikan: {self._pabrikan} "
              f"| Kapasitas: {self._kapasitas_mesin}cc | Harga: ${self._harga_jual:.0f} "
              f"| Emisi: {self._standar_emisi} | Produksi: {self._volume_produksi}")