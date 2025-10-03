public class Rider {
    private String namaPembalap;
    private String kebangsaan;
    private int usia;

    public Rider(String namaPembalap, String kebangsaan, int usia) {
        this.namaPembalap = namaPembalap;
        this.kebangsaan = kebangsaan;
        this.usia = usia;
    }

    public String getNamaPembalap() { return namaPembalap; }
    public void setNamaPembalap(String namaPembalap) { this.namaPembalap = namaPembalap; }

    public String getKebangsaan() { return kebangsaan; }
    public void setKebangsaan(String kebangsaan) { this.kebangsaan = kebangsaan; }

    public int getUsia() { return usia; }
    public void setUsia(int usia) { this.usia = usia; }

    public void displayInfo(String indent) {
        System.out.printf("%s%s (%s) (%d thn)%n", indent, namaPembalap, kebangsaan, usia);
    }

}
