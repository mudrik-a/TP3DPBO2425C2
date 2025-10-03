public class Komersil extends Motor {
    protected double hargaJual;
    protected String standarEmisi;
    protected int volumeProduksi;

    public Komersil(String namaModel, String pabrikan, int kapasitasMesin,
                    double hargaJual, String standarEmisi, int volumeProduksi) {
        super(namaModel, pabrikan, kapasitasMesin);
        this.hargaJual = hargaJual;
        this.standarEmisi = standarEmisi;
        this.volumeProduksi = volumeProduksi;
    }

    // Getter & Setter
    public double getHargaJual() { return hargaJual; }
    public void setHargaJual(double hargaJual) { this.hargaJual = hargaJual; }

    public String getStandarEmisi() { return standarEmisi; }
    public void setStandarEmisi(String standarEmisi) { this.standarEmisi = standarEmisi; }

    public int getVolumeProduksi() { return volumeProduksi; }
    public void setVolumeProduksi(int volumeProduksi) { this.volumeProduksi = volumeProduksi; }

    @Override
    public void displayInfo() {
    }
}
