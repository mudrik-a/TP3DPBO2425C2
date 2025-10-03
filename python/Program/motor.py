# motor.py
from abc import ABC, abstractmethod

class Motor(ABC):
    """Kelas dasar untuk semua jenis motor."""
    
    def __init__(self, nama_model="", pabrikan="", kapasitas_mesin=0):
        self._nama_model = nama_model
        self._pabrikan = pabrikan
        self._kapasitas_mesin = kapasitas_mesin

    # Getters (di Python, seringkali diakses langsung, tapi kita buat untuk konsistensi)
    def get_nama_model(self):
        return self._nama_model
    
    def get_pabrikan(self):
        return self._pabrikan
    
    def get_kapasitas_mesin(self):
        return self._kapasitas_mesin

    # Setters
    def set_nama_model(self, nama_model):
        self._nama_model = nama_model
    
    def set_pabrikan(self, pabrikan):
        self._pabrikan = pabrikan
    
    def set_kapasitas_mesin(self, kapasitas_mesin):
        self._kapasitas_mesin = kapasitas_mesin

    @abstractmethod
    def display_info(self):
        """Metode abstrak untuk menampilkan informasi motor."""
        pass