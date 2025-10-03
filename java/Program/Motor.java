public abstract class Motor {
    protected String namaModel;
    protected String pabrikan;
    protected int kapasitasMesin;

    public Motor(String namaModel, String pabrikan, int kapasitasMesin) {
        this.namaModel = namaModel;
        this.pabrikan = pabrikan;
        this.kapasitasMesin = kapasitasMesin;
    }

    // Getter & Setter
    public String getNamaModel() { return namaModel; }
    public void setNamaModel(String namaModel) { this.namaModel = namaModel; }

    public String getPabrikan() { return pabrikan; }
    public void setPabrikan(String pabrikan) { this.pabrikan = pabrikan; }

    public int getKapasitasMesin() { return kapasitasMesin; }
    public void setKapasitasMesin(int kapasitasMesin) { this.kapasitasMesin = kapasitasMesin; }

    // Abstract method
    public abstract void displayInfo();
}
