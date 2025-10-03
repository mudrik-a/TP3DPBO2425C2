# rider.py

class Rider:
    def __init__(self, nama_pembalap="", kebangsaan="", usia=0):
        self._nama_pembalap = nama_pembalap
        self._kebangsaan = kebangsaan
        self._usia = usia

    # Getters
    def get_nama_pembalap(self):
        return self._nama_pembalap
    
    def get_kebangsaan(self):
        return self._kebangsaan
    
    def get_usia(self):
        return self._usia

    # Setters
    def set_nama_pembalap(self, nama_pembalap):
        self._nama_pembalap = nama_pembalap
    
    def set_kebangsaan(self, kebangsaan):
        self._kebangsaan = kebangsaan
    
    def set_usia(self, usia):
        self._usia = usia

    def display_info(self):
        """Menampilkan info rider (Tidak terpakai di main.py, tapi dipertahankan)."""
        print(f"Rider: {self._nama_pembalap} | Negara: {self._kebangsaan} | Usia: {self._usia}")