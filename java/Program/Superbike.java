import java.util.ArrayList;
import java.util.List;

public class Superbike extends Komersil {
    private int powerOutput;
    private String upgrade;
    private List<Team> teams;

    public Superbike(String namaModel, String pabrikan, int kapasitasMesin,
                     double hargaJual, String standarEmisi, int volumeProduksi,
                     int powerOutput, String upgrade) {
        super(namaModel, pabrikan, kapasitasMesin, hargaJual, standarEmisi, volumeProduksi);
        this.powerOutput = powerOutput;
        this.upgrade = upgrade;
        this.teams = new ArrayList<>();
    }

    public void addTeam(Team t) { teams.add(t); }

    @Override
    public void displayInfo() {
        System.out.println("============================================================");
        System.out.printf("Model Motor                   : %s%n", namaModel);
        System.out.printf("Pabrikan                      : %s%n", pabrikan);
        System.out.printf("Kapasitas Mesin               : %d cc%n", kapasitasMesin);
        System.out.printf("    Harga Jual(no upgrade)    : $%.0f%n", hargaJual);
        System.out.printf("    Standar emisi             : %s%n", standarEmisi);
        System.out.printf("    Volume Produksi           : %d%n", volumeProduksi);
        System.out.printf("        Power Output          : %d HP%n", powerOutput);
        System.out.printf("        Part Upgrade          : %s%n", upgrade);
        for (Team t : teams) {
            System.out.println("        Team");
            t.displayInfo("        ");
        }
        System.out.println("============================================================");
    }

}
