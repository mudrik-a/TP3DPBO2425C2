import java.util.ArrayList;
import java.util.List;

public class Prototype extends Motor {
    private double biayaRiset;
    private int powerOutput;
    private String bahanBodi;
    private List<Team> teams;

    public Prototype(String namaModel, String pabrikan, int kapasitasMesin,
                     double biayaRiset, int powerOutput, String bahanBodi) {
        super(namaModel, pabrikan, kapasitasMesin);
        this.biayaRiset = biayaRiset;
        this.powerOutput = powerOutput;
        this.bahanBodi = bahanBodi;
        this.teams = new ArrayList<>();
    }

    public void addTeam(Team t) { teams.add(t); }

    @Override
    public void displayInfo() {
        System.out.println("============================================================");
        System.out.printf("Model Motor                   : %s%n", namaModel);
        System.out.printf("Pabrikan                      : %s%n", pabrikan);
        System.out.printf("Kapasitas Mesin               : %d cc%n", kapasitasMesin);
        System.out.printf("    Power Output              : %d HP%n", powerOutput);
        System.out.printf("    Bahan Bodi Utama          : %s%n", bahanBodi);
        System.out.printf("    Biaya Riset (Est.)        : $%.0f%n", biayaRiset);
        for (Team t : teams) {
            System.out.println("    Team");
            t.displayInfo("        ");
        }
        System.out.println("============================================================");
    }
}
