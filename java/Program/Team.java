import java.util.ArrayList;
import java.util.List;

public class Team {
    private String namaTim;
    private String sponsorUtama;
    private List<Rider> riders;

    public Team(String namaTim, String sponsorUtama) {
        this.namaTim = namaTim;
        this.sponsorUtama = sponsorUtama;
        this.riders = new ArrayList<>();
    }

    public String getNamaTim() { return namaTim; }
    public void setNamaTim(String namaTim) { this.namaTim = namaTim; }

    public String getSponsorUtama() { return sponsorUtama; }
    public void setSponsorUtama(String sponsorUtama) { this.sponsorUtama = sponsorUtama; }

    public List<Rider> getRiders() { return riders; }
    public void addRider(Rider r) { riders.add(r); }

    public void displayInfo(String indent) {
        System.out.printf("%sNama Tim              : %s%n", indent, namaTim);
        System.out.printf("%sSponsor Utama         : %s%n", indent, sponsorUtama);
        System.out.printf("%sRider                 :%n", indent);
        for (Rider r : riders) {
            r.displayInfo(indent + "    ");
        }
    }

}
