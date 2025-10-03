# team.py
from rider import Rider

class Team:
    def __init__(self, nama_tim="", sponsor_utama=""):
        self._nama_tim = nama_tim
        self._sponsor_utama = sponsor_utama
        self._riders = []

    # Getters
    def get_nama_tim(self):
        return self._nama_tim
    
    def get_sponsor_utama(self):
        return self._sponsor_utama
    
    def get_riders(self):
        return self._riders

    # Setters
    def set_nama_tim(self, nama_tim):
        self._nama_tim = nama_tim
    
    def set_sponsor_utama(self, sponsor_utama):
        self._sponsor_utama = sponsor_utama
    
    def add_rider(self, r: Rider):
        self._riders.append(r)

    def display_info(self):
        """Menampilkan info tim (digunakan di main.py lama, tapi bukan di motor display)."""
        info = f"Team: {self._nama_tim} | Sponsor: {self._sponsor_utama}"
        if self._riders:
            info += f" | Rider Utama: {self._riders[0].get_nama_pembalap()}"
        print(info)
        